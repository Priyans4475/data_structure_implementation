#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define MAX 100


    int queue[MAX];
    int front=-1;
    int rear=-1;

 void enquque(int x)
 {
    if(rear==-1)
    {
        front++;
        queue[++rear]=x;
    }
    else
   queue[++rear]=x;
    
 }   
 void dequeue()
 {

    front++;
 }

 int peek()
 {
    return queue[front];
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
        enquque(arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        printf("%d",peek());
        dequeue();
    }
    return 0;
 }