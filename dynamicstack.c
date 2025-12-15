#include<stdio.h>
#include<stdlib.h>

int *stack;
int top = -1;
int capacity = 2; // Initial capacity

void initializeStack() {
    stack = (int*)malloc(capacity * sizeof(int));
}

void push() {
    int data;
    if (top == capacity - 1) {
        // Resize the stack
        capacity *= 2;
        stack = (int*)realloc(stack, capacity * sizeof(int));
        printf("Stack resized to capacity: %d\n", capacity);
    }
    printf("Enter data to push: ");
    scanf("%d", &data);
    top++;
    stack[top] = data;
    printf("%d pushed onto stack.\n", data);
}

void pop() {
    if (top == -1) {
        printf("Stack underflow. No elements to pop.\n");
    } else {
        printf("%d popped from stack.\n", stack[top]);
        top--;
    }
}

void peek() {
    if (top == -1) {
        printf("Stack is empty.\n");
    } else {
        printf("Top element: %d\n", stack[top]);
    }
}

void display() {
    if (top == -1) {
        printf("Stack is empty.\n");
    } else {
        printf("Stack elements: ");
        for (int i = 0; i <= top; i++) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

int main() {
    initializeStack();
    int choice;
    while (1) {
        printf("\n1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                free(stack);
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}