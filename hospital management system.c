/*** This project main scope is to help the rural hospitals to improve the  hospital system in the villages.It reduces the time consumption and maintain very easly  ***/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h> /* for strcasecmp on POSIX; on Windows use _stricmp */

#define MAX_BEDS 50

struct Patient {  // structure for patient details
    int id;
    char name[30];
    int bedno;
    int age;
    char phone[30];
    char mail[30];
    char disease[50];
} p;

struct Doctor {   // structure for doctor details
    int id;
    char name[20];
    char phoneno[30];
    char specialty[30];
} d;

struct bill {   // structure for bill generation
    int patientid;
    float amount;
} b;

FILE *fpPatients, *fpDoctors, *fpbill ,*fptemp;   // file pointers to store the data permanant

/* safe input clearing instead of fflush(stdin) */
void clear_input() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void add_patient() {  //function definition for add patient
    struct Patient p;
    fpPatients = fopen("patients.dat", "ab+"); /* consistent filename */
    if (!fpPatients) {
        printf("the file error\n");
        return;
    }
    printf("====Enter patient details===\n");
    printf(" Enter patient name: ");
    clear_input();
    scanf(" %[^\n]", p.name);

    printf(" enter age of the person: ");
    scanf("%d", &p.age);

    printf(" enter phone number : ");
    clear_input();
    scanf(" %[^\n]", p.phone);

    printf(" enter patient email: ");
    clear_input();
    scanf(" %[^\n]", p.mail);

    printf(" enter disease: ");
    clear_input();
    scanf(" %[^\n]", p.disease);

    fseek(fpPatients, 0, SEEK_END);
    p.id = (ftell(fpPatients) / sizeof(struct Patient)) + 1;

    printf("Enter bed number (1-%d ,0 for none): ", MAX_BEDS);
    scanf("%d", &p.bedno);

    fwrite(&p, sizeof(p), 1, fpPatients);
    fclose(fpPatients);
    printf("Patient added  with ID: %d\n", p.id);
}

void list_patients() {  // function definition to check patients availability
    struct Patient p;
    fpPatients = fopen("patients.dat", "rb");
    if (!fpPatients) {
        printf("No patients records found\n");
        return;
    }
    printf("\n ===== patients list =====\n");
    while (fread(&p, sizeof(p), 1, fpPatients)) {
        printf("ID: %d ||  Name: %s ||  Age: %d || phone no :%s || Disease: %s ||  Bed: %d || mail : %s \n",
               p.id, p.name, p.age, p.phone, p.disease, p.bedno, p.mail);
    }
    fclose(fpPatients);
}

void search_patient() {   // function definition for search patients
    struct Patient p;
    int choice, id;
    char name[20];
    int found = 0;
    printf("\n search the patient by \n 1.ID no \n 2.Name: ");
    scanf("%d", &choice);
    clear_input();

    fpPatients = fopen("patients.dat", "rb");
    if (!fpPatients) {
        printf("No patient record found \n");
        return;
    }
    if (choice == 1) {
        printf("enter the patient ID: ");
        scanf("%d", &id);
        clear_input();
        while (fread(&p, sizeof(p), 1, fpPatients)) {
            if (p.id == id) {
                printf(" Here The patient details: ID  :%d || name : %s || age : %d || phone no : %s ||  disease: %s || bednumber : %d || mail : %s\n",
                       p.id, p.name, p.age, p.phone, p.disease, p.bedno, p.mail);
                found = 1;
                break;
            }
        }
    } else if (choice == 2) {
        printf("enter the name of the patient: ");
        scanf(" %[^\n]", name);
        while (fread(&p, sizeof(p), 1, fpPatients)) {
            if (strcasecmp(p.name, name) == 0) {
                printf("Found: ID: %d || Name: %s ||  Age: %d || phone no :%s ||  Disease: %s | Bed: %d || mail :%s\n ",
                       p.id, p.name, p.age, p.phone, p.disease, p.bedno, p.mail);
                found = 1;
                break;
            }
        }
    } else {
        printf("Invalid choice\n");
    }

    if (!found) {
        printf("patient not found \n");
    }
    fclose(fpPatients);
}

void add_doctor() {   // function definition to add doctors
    struct Doctor d;
    fpDoctors = fopen("doctors.dat", "ab+");
    if (!fpDoctors) {
        printf("error opening the file\n");
        return;
    }
    printf("\n enter the doctor  name: ");
    clear_input();
    scanf(" %[^\n]", d.name);
    printf("\n enter the doctor phone number : ");
    clear_input();
    scanf(" %[^\n]", d.phoneno);
    printf("\n enter the specialty : ");
    clear_input();
    scanf(" %[^\n]", d.specialty);

    fseek(fpDoctors, 0, SEEK_END);
    d.id = (ftell(fpDoctors) / sizeof(struct Doctor)) + 1;

    fwrite(&d, sizeof(d), 1, fpDoctors);
    fclose(fpDoctors);
    printf("doctor added with Id : %d \n", d.id);
}

void list_doctor() {   // function definition to check doctors availability
    struct Doctor d;
    fpDoctors = fopen("doctors.dat", "rb");
    if (!fpDoctors) {
        printf("\n no records found \n");
        return;
    }

    printf("\n ==== Doctors list ==== \n");
    while (fread(&d, sizeof(d), 1, fpDoctors)) {
        printf("ID: %d || Name: %s || phone no : %s || Specialty: %s\n", d.id, d.name, d.phoneno, d.specialty);
    }
    fclose(fpDoctors);
}

void bill_generation() {   // function definition for bill  generation
    struct bill b;
    printf("\n Enter patient ID: ");
    scanf("%d", &b.patientid);
    clear_input();
    printf("\n enter patient bill amount: ");
    scanf("%f", &b.amount);
    clear_input();

    fpbill = fopen("bill.dat", "ab");
    if (!fpbill) {
        printf("\n error opening file\n");
        return;
    }
    fwrite(&b, sizeof(b), 1, fpbill);
    fclose(fpbill);
    printf("Bill recorded successfully\n");
}

void list_bill() { // function definition to check the list of bills generated
    struct bill b;
    fpbill = fopen("bill.dat", "rb");
    if (!fpbill) {
        printf("No records found\n");
        return;
    }
    printf("\n ====== Billing Records===\n");
    while (fread(&b, sizeof(b), 1, fpbill)) {
        printf("patient ID :%d || Amount : %.2f\n", b.patientid, b.amount);
    }
    fclose(fpbill);
}

void check_bed() {   // function definition to check the beds availability
    struct Patient p;
    int beds[MAX_BEDS + 1] = {0};
    int used = 0;
    fpPatients = fopen("patients.dat", "rb");
    if (fpPatients) {
        while (fread(&p, sizeof(p), 1, fpPatients)) {
            if (p.bedno > 0 && p.bedno <= MAX_BEDS) {
                beds[p.bedno] = 1;
                used++;
            }
        }
        fclose(fpPatients);
    }
    printf("\n beds in use : %d/%d \n ", used, MAX_BEDS);
    printf("Available beds :");
    for (int i = 1; i <= MAX_BEDS; i++) {
        if (!beds[i])
            printf("%d  ", i);
    }
    printf("\n");
}

void delete_patient() // function definition to delete patient
{
    struct Patient p;
    int deleteid,found=0;
    printf("enter patient to delete:");
    scanf("%d",&deleteid);
    fpPatients =fopen("patients.dat","rb");
    fptemp =fopen("temp.dat","wb");
    if(!fpPatients && !fptemp)
    {

        printf("\n error occurs in file");
        return;
    }
    while(fread(&p ,sizeof(p), 1,fpPatients ))

    {
        if(p.id != deleteid)
        {

            fwrite(&p, sizeof(p) , 1 ,fptemp);

        }
        else
            {
                found =1;
            }
        }

    fclose(fpPatients);
    fclose(fptemp);

    remove("patients.dat");
    rename("temp.dat" ,"patients.dat");
    if(found)
    {

        printf("patient deleted sucessfully");

    }
    else
    {

        printf("patient ID not found");

    }



}
void delete_doctor() // function definition to delete patient
{
    struct Doctor d;
    int deleteid,found=0;
    printf("enter doctor  to delete:");
    scanf("%d",&deleteid);
    fpPatients =fopen("doctors.dat","rb");
    fptemp =fopen("temp.dat","wb");
    if(!fpDoctors && !fptemp)
    {

        printf("\n error occurs in file");
        return;
    }
    while(fread(&d ,sizeof(d), 1,fpDoctors ))

    {
        if(d.id != deleteid)
        {

            fwrite(&d, sizeof(d) , 1 ,fptemp);

        }
        else
            {
                found =1;
            }
        }

    fclose(fpDoctors);
    fclose(fptemp);

    remove("doctors.dat");
    rename("temp.dat" ,"doctors.dat");
    if(found)
    {

        printf(" Doctor deleted sucessfully");

    }
    else
    {

        printf(" Doctor ID not found");

    }



}



void Patients()
{
    int ch;
    do {


    printf("==============patients section===========");
    printf("\n 1.add patient");
    printf("\n 2.patients list");
    printf("\n 3.remove patient ");
    printf("\n 4.search patient");
    printf("\n 5.beds availability");
    printf("\n 6.exit");
    printf("\n enter your choice :");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:add_patient();
        break;
        case 2:list_patients();
        break;
        case 3:delete_patient();
        break;
        case 4:search_patient();
        break;
        case 5:check_bed();
        break;
        case 6:return;
        default:printf("\n invalid operator");


    }
    }while(ch!=6);


}

void doctors()
{
    int ch;
    do
    {
    printf("\n =============doctors section============");
    printf("\n 1.add doctors");
    printf("\n 2.doctors  list");
    printf("\n 3.beds availability");
    printf("\n 4.delete doctor");
    printf("\n 5.exit");
    printf("\n enter your choice :");
    scanf("%d",&ch);

    switch(ch)
    {

        case 1:add_doctor();
        break;
        case 2:list_doctor();
        break;
        case 3:check_bed();
        break;
        case 4:delete_doctor();
        break;
        case 5:return;
        default:printf("invalid operator");

    }
    }while(ch!=5);
}

void bill()
{
    int ch;
  do{


    printf("\n =======bill generation==========");
    printf("\n generate bill");
    printf("\n list of generated  bills");
    printf("\n enter your choice:");
    scanf("%d",&ch);
    switch(ch)
    {

      case 1:bill_generation();
      break;
      case 2:list_bill();
      break;
      case 3: return;
      default:printf("\n invalid operator");

    }

    }while(ch!=3);
}

int main()   // main function call
{
    int ch;
    do{

    printf("\n ================Hospital management==============");
    printf("\n 1.manage patients ");
    printf("\n 2.manage doctors ");
    printf("\n 3.exit");
    printf("\n enter your choice:");
    scanf("%d",&ch);
    switch(ch)
    {

        case 1:Patients();
        break;
        case 2:doctors();
        break;
        case 3:exit(0);
        default:printf("\n Invalid operatr");

    }
    }while(ch!=3);
}
