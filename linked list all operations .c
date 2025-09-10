#include <stdio.h>
#include <stdlib.h>

// Node structure for both SLL and DLL
struct node {
    int data;
    struct node *link;        // For SLL
    struct node *llink, *rlink; // For DLL
};

typedef struct node node;
node *newnode, *curr, *root = NULL, *temp, *prev;
int x, ch, pos, i;

// Function declarations
void sll_menu();
void sll_creation();
void sll_insertion();
void sll_deletion();
void dll_menu();
void dll_creation();
void dll_insertion();
void dll_deletion();

// Singly Linked List Menu
void sll_menu() {
    do {
        printf("\nSLL Menu:\n1. Creation\n2. Insertion\n3. Deletion\n4. Return to Main\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: sll_creation(); break;
            case 2: sll_insertion(); break;
            case 3: sll_deletion(); break;
            case 4: return;
            default: printf("\nInvalid option");
        }
    } while (ch != 4);
}

// SLL Creation
void sll_creation() {
    printf("\nEnter elements to create list (end with 99): ");
    scanf("%d", &x);
    while (x != 99) {
        newnode = (node*)malloc(sizeof(node));
        newnode->data = x;
        newnode->link = NULL;
        if (root == NULL) root = curr = newnode;
        else {
            curr->link = newnode;
            curr = newnode;
        }
        scanf("%d", &x);
    }
    printf("\nSLL after creation: ");
    for (curr = root; curr != NULL; curr = curr->link)
        printf("%d -> ", curr->data);
    printf("NULL\n");
}

// SLL Insertion
void sll_insertion() {
    // Insert at beginning
    printf("\nInsert at beginning: ");
    scanf("%d", &x);
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->link = root;
    root = newnode;

    // Insert at position
    printf("\nInsert at position (index starts at 0): ");
    scanf("%d", &pos);
    printf("Enter element: ");
    scanf("%d", &x);
    temp = root;
    for (i = 0; i < pos - 1 && temp != NULL; i++)
        temp = temp->link;
    if (temp == NULL) {
        printf("\nPosition out of bounds\n");
        return;
    }
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->link = temp->link;
    temp->link = newnode;

    // Insert at end
    printf("\nInsert at end: ");
    scanf("%d", &x);
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->link = NULL;
    temp = root;
    while (temp->link != NULL)
        temp = temp->link;
    temp->link = newnode;

    // Display
    printf("\nSLL after insertions: ");
    for (curr = root; curr != NULL; curr = curr->link)
        printf("%d -> ", curr->data);
    printf("NULL\n");
}

// SLL Deletion
void sll_deletion() {
    // Delete beginning
    if (root == NULL) {
        printf("\nList is empty\n");
        return;
    }
    temp = root;
    root = root->link;
    free(temp);

    // Delete at position
    printf("\nEnter position to delete: ");
    scanf("%d", &pos);
    temp = root;
    for (i = 0; i < pos - 1 && temp != NULL && temp->link != NULL; i++)
        temp = temp->link;
    if (temp == NULL || temp->link == NULL) {
        printf("\nPosition out of bounds\n");
        return;
    }
    node* del = temp->link;
    temp->link = del->link;
    free(del);

    // Delete at end
    if (root == NULL) return;
    temp = root;
    while (temp->link->link != NULL)
        temp = temp->link;
    free(temp->link);
    temp->link = NULL;

    // Display
    printf("\nSLL after deletions: ");
    for (curr = root; curr != NULL; curr = curr->link)
        printf("%d -> ", curr->data);
    printf("NULL\n");
}

// Doubly Linked List Menu
void dll_menu() {
    do {
        printf("\nDLL Menu:\n1. Creation\n2. Insertion\n3. Deletion\n4. Return to Main\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: dll_creation(); break;
            case 2: dll_insertion(); break;
            case 3: dll_deletion(); break;
            case 4: return;
            default: printf("\nInvalid option");
        }
    } while (ch != 4);
}

// DLL Creation
void dll_creation() {
    printf("\nEnter elements to create list (end with 99): ");
    scanf("%d", &x);
    while (x != 99) {
        newnode = (node*)malloc(sizeof(node));
        newnode->data = x;
        newnode->llink = newnode->rlink = NULL;
        if (root == NULL) root = curr = newnode;
        else {
            curr->rlink = newnode;
            newnode->llink = curr;
            curr = newnode;
        }
        scanf("%d", &x);
    }
    printf("\nDLL after creation: ");
    for (curr = root; curr != NULL; curr = curr->rlink)
        printf("%d <-> ", curr->data);
    printf("NULL\n");
}

// DLL Insertion
void dll_insertion() {
    // Insert at beginning
    printf("\nInsert at beginning: ");
    scanf("%d", &x);
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->llink = NULL;
    newnode->rlink = root;
    if (root != NULL) root->llink = newnode;
    root = newnode;

    // Insert at end
    printf("\nInsert at end: ");
    scanf("%d", &x);
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->rlink = NULL;
    temp = root;
    while (temp->rlink != NULL)
        temp = temp->rlink;
    temp->rlink = newnode;
    newnode->llink = temp;

    // Insert at position
    printf("\nEnter position to insert: ");
    scanf("%d", &pos);
    printf("Enter element: ");
    scanf("%d", &x);
    temp = root;
    for (i = 0; i < pos - 1 && temp != NULL; i++)
        temp = temp->rlink;
    if (temp == NULL) {
        printf("\nPosition out of bounds\n");
        return;
    }
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->rlink = temp->rlink;
    newnode->llink = temp;
    if (temp->rlink != NULL)
        temp->rlink->llink = newnode;
    temp->rlink = newnode;

    // Display
    printf("\nDLL after insertions: ");
    for (curr = root; curr != NULL; curr = curr->rlink)
        printf("%d <-> ", curr->data);
    printf("NULL\n");
}

// DLL Deletion
void dll_deletion() {
    // Delete beginning
    if (root == NULL) {
        printf("\nList is empty\n");
        return;
    }
    temp = root;
    root = root->rlink;
    if (root != NULL)
        root->llink = NULL;
    free(temp);

    // Delete end
    temp = root;
    while (temp->rlink != NULL)
        temp = temp->rlink;
    if (temp->llink != NULL)
        temp->llink->rlink = NULL;
    else
        root = NULL;
    free(temp);

    // Delete at position
    printf("\nEnter position to delete: ");
    scanf("%d", &pos);
    temp = root;
    for (i = 0; i < pos && temp != NULL; i++)
        temp = temp->rlink;
    if (temp == NULL) {
        printf("\nPosition out of bounds\n");
        return;
    }
    if (temp->llink != NULL)
        temp->llink->rlink = temp->rlink;
    else
        root = temp->rlink;
    if (temp->rlink != NULL)
        temp->rlink->llink = temp->llink;
    free(temp);

    // Display
    printf("\nDLL after deletions: ");
    for (curr = root; curr != NULL; curr = curr->rlink)
        printf("%d <-> ", curr->data);
    printf("NULL\n");
}

// Main Function
int main() {
    do {
        printf("\nMain Menu:\n1. Singly Linked List\n2. Doubly Linked List\n3. Exit\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: root = NULL; sll_menu(); break;
            case 2: root = NULL; dll_menu(); break;
            case 3: exit(0);
            default: printf("\nInvalid option");
        }
    } while (ch != 3);
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

// Node structure for both SLL and DLL
struct node {
    int data;
    struct node *link;        // For SLL
    struct node *llink, *rlink; // For DLL
};

typedef struct node node;
node *newnode, *curr, *root = NULL, *temp, *prev;
int x, ch, pos, i;

// Function declarations
void sll_menu();
void sll_creation();
void sll_insertion();
void sll_deletion();
void dll_menu();
void dll_creation();
void dll_insertion();
void dll_deletion();

// Singly Linked List Menu
void sll_menu() {
    do {
        printf("\nSLL Menu:\n1. Creation\n2. Insertion\n3. Deletion\n4. Return to Main\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: sll_creation(); break;
            case 2: sll_insertion(); break;
            case 3: sll_deletion(); break;
            case 4: return;
            default: printf("\nInvalid option");
        }
    } while (ch != 4);
}

// SLL Creation
void sll_creation() {
    printf("\nEnter elements to create list (end with 99): ");
    scanf("%d", &x);
    while (x != 99) {
        newnode = (node*)malloc(sizeof(node));
        newnode->data = x;
        newnode->link = NULL;
        if (root == NULL) root = curr = newnode;
        else {
            curr->link = newnode;
            curr = newnode;
        }
        scanf("%d", &x);
    }
    printf("\nSLL after creation: ");
    for (curr = root; curr != NULL; curr = curr->link)
        printf("%d -> ", curr->data);
    printf("NULL\n");
}

// SLL Insertion
void sll_insertion() {
    // Insert at beginning
    printf("\nInsert at beginning: ");
    scanf("%d", &x);
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->link = root;
    root = newnode;

    // Insert at position
    printf("\nInsert at position (index starts at 0): ");
    scanf("%d", &pos);
    printf("Enter element: ");
    scanf("%d", &x);
    temp = root;
    for (i = 0; i < pos - 1 && temp != NULL; i++)
        temp = temp->link;
    if (temp == NULL) {
        printf("\nPosition out of bounds\n");
        return;
    }
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->link = temp->link;
    temp->link = newnode;

    // Insert at end
    printf("\nInsert at end: ");
    scanf("%d", &x);
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->link = NULL;
    temp = root;
    while (temp->link != NULL)
        temp = temp->link;
    temp->link = newnode;

    // Display
    printf("\nSLL after insertions: ");
    for (curr = root; curr != NULL; curr = curr->link)
        printf("%d -> ", curr->data);
    printf("NULL\n");
}

// SLL Deletion
void sll_deletion() {
    // Delete beginning
    if (root == NULL) {
        printf("\nList is empty\n");
        return;
    }
    temp = root;
    root = root->link;
    free(temp);

    // Delete at position
    printf("\nEnter position to delete: ");
    scanf("%d", &pos);
    temp = root;
    for (i = 0; i < pos - 1 && temp != NULL && temp->link != NULL; i++)
        temp = temp->link;
    if (temp == NULL || temp->link == NULL) {
        printf("\nPosition out of bounds\n");
        return;
    }
    node* del = temp->link;
    temp->link = del->link;
    free(del);

    // Delete at end
    if (root == NULL) return;
    temp = root;
    while (temp->link->link != NULL)
        temp = temp->link;
    free(temp->link);
    temp->link = NULL;

    // Display
    printf("\nSLL after deletions: ");
    for (curr = root; curr != NULL; curr = curr->link)
        printf("%d -> ", curr->data);
    printf("NULL\n");
}

// Doubly Linked List Menu
void dll_menu() {
    do {
        printf("\nDLL Menu:\n1. Creation\n2. Insertion\n3. Deletion\n4. Return to Main\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: dll_creation(); break;
            case 2: dll_insertion(); break;
            case 3: dll_deletion(); break;
            case 4: return;
            default: printf("\nInvalid option");
        }
    } while (ch != 4);
}

// DLL Creation
void dll_creation() {
    printf("\nEnter elements to create list (end with 99): ");
    scanf("%d", &x);
    while (x != 99) {
        newnode = (node*)malloc(sizeof(node));
        newnode->data = x;
        newnode->llink = newnode->rlink = NULL;
        if (root == NULL) root = curr = newnode;
        else {
            curr->rlink = newnode;
            newnode->llink = curr;
            curr = newnode;
        }
        scanf("%d", &x);
    }
    printf("\nDLL after creation: ");
    for (curr = root; curr != NULL; curr = curr->rlink)
        printf("%d <-> ", curr->data);
    printf("NULL\n");
}

// DLL Insertion
void dll_insertion() {
    // Insert at beginning
    printf("\nInsert at beginning: ");
    scanf("%d", &x);
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->llink = NULL;
    newnode->rlink = root;
    if (root != NULL) root->llink = newnode;
    root = newnode;

    // Insert at end
    printf("\nInsert at end: ");
    scanf("%d", &x);
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->rlink = NULL;
    temp = root;
    while (temp->rlink != NULL)
        temp = temp->rlink;
    temp->rlink = newnode;
    newnode->llink = temp;

    // Insert at position
    printf("\nEnter position to insert: ");
    scanf("%d", &pos);
    printf("Enter element: ");
    scanf("%d", &x);
    temp = root;
    for (i = 0; i < pos - 1 && temp != NULL; i++)
        temp = temp->rlink;
    if (temp == NULL) {
        printf("\nPosition out of bounds\n");
        return;
    }
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->rlink = temp->rlink;
    newnode->llink = temp;
    if (temp->rlink != NULL)
        temp->rlink->llink = newnode;
    temp->rlink = newnode;

    // Display
    printf("\nDLL after insertions: ");
    for (curr = root; curr != NULL; curr = curr->rlink)
        printf("%d <-> ", curr->data);
    printf("NULL\n");
}

// DLL Deletion
void dll_deletion() {
    // Delete beginning
    if (root == NULL) {
        printf("\nList is empty\n");
        return;
    }
    temp = root;
    root = root->rlink;
    if (root != NULL)
        root->llink = NULL;
    free(temp);

    // Delete end
    temp = root;
    while (temp->rlink != NULL)
        temp = temp->rlink;
    if (temp->llink != NULL)
        temp->llink->rlink = NULL;
    else
        root = NULL;
    free(temp);

    // Delete at position
    printf("\nEnter position to delete: ");
    scanf("%d", &pos);
    temp = root;
    for (i = 0; i < pos && temp != NULL; i++)
        temp = temp->rlink;
    if (temp == NULL) {
        printf("\nPosition out of bounds\n");
        return;
    }
    if (temp->llink != NULL)
        temp->llink->rlink = temp->rlink;
    else
        root = temp->rlink;
    if (temp->rlink != NULL)
        temp->rlink->llink = temp->llink;
    free(temp);

    // Display
    printf("\nDLL after deletions: ");
    for (curr = root; curr != NULL; curr = curr->rlink)
        printf("%d <-> ", curr->data);
    printf("NULL\n");
}

// Main Function
int main() {
    do {
        printf("\nMain Menu:\n1. Singly Linked List\n2. Doubly Linked List\n3. Exit\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: root = NULL; sll_menu(); break;
            case 2: root = NULL; dll_menu(); break;
            case 3: exit(0);
            default: printf("\nInvalid option");
        }
    } while (ch != 3);
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

// Node structure for both SLL and DLL
struct node {
    int data;
    struct node *link;        // For SLL
    struct node *llink, *rlink; // For DLL
};

typedef struct node node;
node *newnode, *curr, *root = NULL, *temp, *prev;
int x, ch, pos, i;

// Function declarations
void sll_menu();
void sll_creation();
void sll_insertion();
void sll_deletion();
void dll_menu();
void dll_creation();
void dll_insertion();
void dll_deletion();

// Singly Linked List Menu
void sll_menu() {
    do {
        printf("\nSLL Menu:\n1. Creation\n2. Insertion\n3. Deletion\n4. Return to Main\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: sll_creation(); break;
            case 2: sll_insertion(); break;
            case 3: sll_deletion(); break;
            case 4: return;
            default: printf("\nInvalid option");
        }
    } while (ch != 4);
}

// SLL Creation
void sll_creation() {
    printf("\nEnter elements to create list (end with 99): ");
    scanf("%d", &x);
    while (x != 99) {
        newnode = (node*)malloc(sizeof(node));
        newnode->data = x;
        newnode->link = NULL;
        if (root == NULL) root = curr = newnode;
        else {
            curr->link = newnode;
            curr = newnode;
        }
        scanf("%d", &x);
    }
    printf("\nSLL after creation: ");
    for (curr = root; curr != NULL; curr = curr->link)
        printf("%d -> ", curr->data);
    printf("NULL\n");
}

// SLL Insertion
void sll_insertion() {
    // Insert at beginning
    printf("\nInsert at beginning: ");
    scanf("%d", &x);
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->link = root;
    root = newnode;

    // Insert at position
    printf("\nInsert at position (index starts at 0): ");
    scanf("%d", &pos);
    printf("Enter element: ");
    scanf("%d", &x);
    temp = root;
    for (i = 0; i < pos - 1 && temp != NULL; i++)
        temp = temp->link;
    if (temp == NULL) {
        printf("\nPosition out of bounds\n");
        return;
    }
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->link = temp->link;
    temp->link = newnode;

    // Insert at end
    printf("\nInsert at end: ");
    scanf("%d", &x);
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->link = NULL;
    temp = root;
    while (temp->link != NULL)
        temp = temp->link;
    temp->link = newnode;

    // Display
    printf("\nSLL after insertions: ");
    for (curr = root; curr != NULL; curr = curr->link)
        printf("%d -> ", curr->data);
    printf("NULL\n");
}

// SLL Deletion
void sll_deletion() {
    // Delete beginning
    if (root == NULL) {
        printf("\nList is empty\n");
        return;
    }
    temp = root;
    root = root->link;
    free(temp);

    // Delete at position
    printf("\nEnter position to delete: ");
    scanf("%d", &pos);
    temp = root;
    for (i = 0; i < pos - 1 && temp != NULL && temp->link != NULL; i++)
        temp = temp->link;
    if (temp == NULL || temp->link == NULL) {
        printf("\nPosition out of bounds\n");
        return;
    }
    node* del = temp->link;
    temp->link = del->link;
    free(del);

    // Delete at end
    if (root == NULL) return;
    temp = root;
    while (temp->link->link != NULL)
        temp = temp->link;
    free(temp->link);
    temp->link = NULL;

    // Display
    printf("\nSLL after deletions: ");
    for (curr = root; curr != NULL; curr = curr->link)
        printf("%d -> ", curr->data);
    printf("NULL\n");
}

// Doubly Linked List Menu
void dll_menu() {
    do {
        printf("\nDLL Menu:\n1. Creation\n2. Insertion\n3. Deletion\n4. Return to Main\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: dll_creation(); break;
            case 2: dll_insertion(); break;
            case 3: dll_deletion(); break;
            case 4: return;
            default: printf("\nInvalid option");
        }
    } while (ch != 4);
}

// DLL Creation
void dll_creation() {
    printf("\nEnter elements to create list (end with 99): ");
    scanf("%d", &x);
    while (x != 99) {
        newnode = (node*)malloc(sizeof(node));
        newnode->data = x;
        newnode->llink = newnode->rlink = NULL;
        if (root == NULL) root = curr = newnode;
        else {
            curr->rlink = newnode;
            newnode->llink = curr;
            curr = newnode;
        }
        scanf("%d", &x);
    }
    printf("\nDLL after creation: ");
    for (curr = root; curr != NULL; curr = curr->rlink)
        printf("%d <-> ", curr->data);
    printf("NULL\n");
}

// DLL Insertion
void dll_insertion() {
    // Insert at beginning
    printf("\nInsert at beginning: ");
    scanf("%d", &x);
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->llink = NULL;
    newnode->rlink = root;
    if (root != NULL) root->llink = newnode;
    root = newnode;

    // Insert at end
    printf("\nInsert at end: ");
    scanf("%d", &x);
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->rlink = NULL;
    temp = root;
    while (temp->rlink != NULL)
        temp = temp->rlink;
    temp->rlink = newnode;
    newnode->llink = temp;

    // Insert at position
    printf("\nEnter position to insert: ");
    scanf("%d", &pos);
    printf("Enter element: ");
    scanf("%d", &x);
    temp = root;
    for (i = 0; i < pos - 1 && temp != NULL; i++)
        temp = temp->rlink;
    if (temp == NULL) {
        printf("\nPosition out of bounds\n");
        return;
    }
    newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->rlink = temp->rlink;
    newnode->llink = temp;
    if (temp->rlink != NULL)
        temp->rlink->llink = newnode;
    temp->rlink = newnode;

    // Display
    printf("\nDLL after insertions: ");
    for (curr = root; curr != NULL; curr = curr->rlink)
        printf("%d <-> ", curr->data);
    printf("NULL\n");
}

// DLL Deletion
void dll_deletion() {
    // Delete beginning
    if (root == NULL) {
        printf("\nList is empty\n");
        return;
    }
    temp = root;
    root = root->rlink;
    if (root != NULL)
        root->llink = NULL;
    free(temp);

    // Delete end
    temp = root;
    while (temp->rlink != NULL)
        temp = temp->rlink;
    if (temp->llink != NULL)
        temp->llink->rlink = NULL;
    else
        root = NULL;
    free(temp);

    // Delete at position
    printf("\nEnter position to delete: ");
    scanf("%d", &pos);
    temp = root;
    for (i = 0; i < pos && temp != NULL; i++)
        temp = temp->rlink;
    if (temp == NULL) {
        printf("\nPosition out of bounds\n");
        return;
    }
    if (temp->llink != NULL)
        temp->llink->rlink = temp->rlink;
    else
        root = temp->rlink;
    if (temp->rlink != NULL)
        temp->rlink->llink = temp->llink;
    free(temp);

    // Display
    printf("\nDLL after deletions: ");
    for (curr = root; curr != NULL; curr = curr->rlink)
        printf("%d <-> ", curr->data);
    printf("NULL\n");
}

// Main Function
int main() {
    do {
        printf("\nMain Menu:\n1. Singly Linked List\n2. Doubly Linked List\n3. Exit\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: root = NULL; sll_menu(); break;
            case 2: root = NULL; dll_menu(); break;
            case 3: exit(0);
            default: printf("\nInvalid option");
        }
    } while (ch != 3);
    return 0;
}
