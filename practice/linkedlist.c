#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int data;
    struct Node* next;
}Node;
struct Node* head=NULL;
Node * createNode(int data)
{
    Node* newNode=(Node*)malloc(sizeof(Node));
    if(newNode==NULL)
    return NULL;

    newNode->data=data;
    newNode->next=NULL;
    return newNode;
}
void add(Node** head,int val)
{ 
    Node* newNode=createNode(val);
   if(*head==NULL)
   {
    *head=newNode;
    return;
   }
   Node* temp=*head;
   while(temp->next!=NULL)
   {
    temp=temp->next;
   }
   temp->next=newNode;
   
}
void print(Node* head)
{
    Node*temp=head;
    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }
}
int main()
{

    Node* head=NULL;
    add(&head,2);
     add(&head,3);
      add(&head,4);
       add(&head,6);
        add(&head,7);
         add(&head,8);
          add(&head,9);
          print(head);
    return 0;
}