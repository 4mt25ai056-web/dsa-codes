
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

// Insert a node at the end
void insert() {
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));

    if (newnode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
    }
    else {
        temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    printf("Node inserted successfully!\n");
}

// Delete a node from the beginning
void delete() {
    struct node *temp;

    if (head == NULL) {
        printf("Linked List is Empty!\n");
    }
    else {
        temp = head;
        head = head->next;

        printf("Deleted element: %d\n", temp->data);

        free(temp);
    }
}

// Display the linked list
void display() {
    struct node *temp;

    if (head == NULL) {
        printf("Linked List is Empty!\n");
    }
    else {
        temp = head;

        printf("Linked List: ");

        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

// Main function
int main() {
    int choice;

    while (1) {
        printf("\n--- LINKED LIST OPERATIONS ---\n");
        printf("1. INSERT\n");
        printf("2. DELETE\n");
        printf("3. DISPLAY\n");
        printf("4. EXIT\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insert();
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
