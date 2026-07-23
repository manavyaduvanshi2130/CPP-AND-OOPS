// Experiment-3
// Write a C Program to display all Stack Operations.

#include <stdio.h>
#define SIZE 5  // Maximum size of the stack

int stack[SIZE];
int top = -1;  // Initially stack is empty

// Function to push an element into the stack
void push(int value) {
    if (top == SIZE - 1)
        printf("Stack Overflow! Cannot push %d\n", value);
    else {
        top++;
        stack[top] = value;
        printf("%d pushed into stack.\n", value);
    }
}

// Function to pop an element from the stack
void pop() {
    if (top == -1)
        printf("Stack Underflow! Stack is empty.\n");
    else {
        printf("%d popped from stack.\n", stack[top]);
        top--;
    }
}

// Function to peek (view the top element)
void peek() {
    if (top == -1)
        printf("Stack is empty! No top element.\n");
    else
        printf("Top element is: %d\n", stack[top]);
}

// Function to display all elements in the stack
void display() {
    int i;
    if (top == -1)
        printf("Stack is empty.\n");
    else {
        printf("Stack elements are:\n");
        for (i = top; i >= 0; i--)
            printf("Index %d -> Value %d\n", i, stack[i]);
    }
}

int main() {
    int choice, value;


    printf("Simple Stack Program using Array\n");
    while (1) {
        printf("\n--- Stack Menu ---\n");
        printf("1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value);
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
                return 0;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
}
