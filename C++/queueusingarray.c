#include<stdio.h>
#define MAX 5
int queue[MAX];
int front = -1;
int rear = -1;
void enqueue(int item) {
    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
    } 
    else if(front == -1 && rear == -1) {
        front = rear = 0;
        queue[rear] = item;
    } 
    else {
        rear++;
        queue[rear] = item;
    }
}
int dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow\n");
        return -1;
    } 
    else {
        printf("Dequeued element: %d\n", queue[front]);
        front++;
    }
}
void peek(){
    if(front==-1 || front>rear){
        printf("Queue is Empty\n");
    }
    else{
        printf("Front element : %d\n" , queue[front]);
    }
}
void display(){
    if(front==-1 || front>rear){
        printf("queue is empty ");
    }
    else{
        printf("queue elements");
        for(int i = front; i<+ rear;i++){
            printf("%d" , queue[i]);
            printf("\n");
        }
    }
}
int main(){
    int choice , value ;
    while(1){
        printf("\n Queue menu:");
        printf("1.Enqueu \n 2. Dequeue \n 3. diaplay \n  4.peek \n 5.Exit\n");
        printf("enter your choice");
        scanf("%d" , &choice);
        switch(choice){
            case 1:
            printf("Enter value to insert ");
            enqueue(value);
            break;
            case 2 :
            dequeue();
            break;
            case 3 :
            display();
            break;
            case 4 :
            peek();
            break;
            case 5 :
            exit(0);
            default:
            printf("invalid choice");
            return 0;
        }
    }
}