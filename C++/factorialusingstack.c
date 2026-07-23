#include<stdio.h>
#define max 100
int stack[max];
int top=-1;
void push(int x)
{
    if(top==max-1)
        printf("stack overflow");
    else
        stack[++top]=x;
}
int pop()
{
    if(top==-1){
        printf("stack underflow");
        return -1;
    }
    else
        return stack[top--];
}
int main(){
    int n , i ;
    long fact=1;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
        push(i);
    while (top!=-1)
    {
        fact=fact*pop();
    }
    printf("Factorial of %d is %ld",n,fact);
    return 0;
    
}