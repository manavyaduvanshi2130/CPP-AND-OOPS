#include<stdio.h>
#define max 100

int stack[max];
int top=-1;

void push(int value)
{
    if(top==max-1)
        printf("stack overflow");
    else
        stack[++top]=value;
}

int pop()
{
    if(top==-1){
        printf("stack underflow\n");
        return -1;
    }
    else
        return stack[top--];
}

int main()
{
    int list[max],n,i;
    printf("Enter no. of  element\n");
    scanf("%d",&n);
    printf("Enter  %d elements\n",n);
    for(i=0;i<n;i++)
        scanf("%d",&list[i]);

    for(i=0;i<n;i++)
        push(list[i]);

    
    for(i=0;i<n;i++)
        list[i]=pop();

    printf("\n reversed list ");
    for(i=0;i<n;i++)
        printf("%d ",list[i]);

    return 0;
}