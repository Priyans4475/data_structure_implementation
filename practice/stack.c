#include<stdio.h>
#include<stdlib.h>

#define MAX 100
int stack[MAX];
int top=-1;
void push(int x)
{
    if(top==MAX-1)
    {
        printf("stack overflow");
        return;
    }
    stack[++top]=x;
}
void pop()
{
    if(top==-1)
    {
        printf("stack underflow");
        return;
    }
    top--;
}
int peek()
{
  if(top==-1)
  {
    printf("stack is empty");
    return -1;
  }
  return stack[top];
}

int main()
{
    int n;
    printf("enter the size of array");
    scanf("%d",&n);
    int arr[n];
    printf("enter elements");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        push(arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        printf("%d",peek());
        pop();
    }
    return 0;

}