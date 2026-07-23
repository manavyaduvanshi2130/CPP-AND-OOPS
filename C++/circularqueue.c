#include<stdio.h>
#define SIZE 5
int queue[SIZE];
int front = -1;
int rear = -1;
void enqueue(int value) {
    if ((rear + 1) % SIZE == front || (front == 0 && rear == SIZE - 1)) {
        printf("Queue is full\n");
        return;
    }else{
        if (front == -1) 
            front = 0;
    
        rear = (rear + 1) % SIZE;
        queue[rear] = value;
        printf("inserted: %d\n", value);
        }
}
void dequeue() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    int value = queue[front];
    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
    printf("deleted: %d\n", value);
}
void peek() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("front element: %d\n", queue[front]);
}
void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}
int main(){
    int choice,value;
    while(1){
        printf("\n1.Enqueue\n2. Dequeue\n3. Peek\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
       switch(choice){
           case 1:
               printf("Enter value to insert: ");
               scanf("%d",&value);
               enqueue(value);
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
               return 0;
           default:
               printf("Invalid choice\n");
        }
    }
    return 0;
}