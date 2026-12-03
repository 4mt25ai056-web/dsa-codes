
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

// Enqueue operation
void enqueue() {
    int value;

    if (rear == MAX - 1) {
        printf("Queue Overflow!\n");
    }
    else {
        printf("Enter the element: ");
        scanf("%d", &value);

        if (front == -1) {
            front = 0;
        }

        rear++;
        queue[rear] = value;

        printf("%d inserted into queue.\n", value);
    }
}

// Dequeue operation
void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow!\n");
    }
    else {
        printf("Deleted element: %d\n", queue[front]);
        front++;

        if (front > rear) {
            front = rear = -1;
        }
    }
}

// Peek operation
void peek() {
    if (front == -1) {
        printf("Queue is Empty!\n");
    }
    else {
        printf("Front element is: %d\n", queue[front]);
    }
}

// Display operation
void display() {
    int i;

    if (front == -1) {
        printf("Queue is Empty!\n");
    }
    else {
        printf("Queue elements are:\n");

        for (i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }

        printf("\n");
    }
}

// Main function
int main() {
    int choice;

    while (1) {
        printf("\n--- QUEUE OPERATIONS ---\n");
        printf("1. ENQUEUE\n");
        printf("2. DEQUEUE\n");
        printf("3. PEEK\n");
        printf("4. DISPLAY\n");
        printf("5. EXIT\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
