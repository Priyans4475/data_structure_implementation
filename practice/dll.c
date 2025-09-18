#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int data;
    struct Node* prev;
    struct Node* next;}Node;

    Node* createNode(int data)
    {
        Node* newNode=(Node*)malloc(sizeof(Node));
        if(newNode==NULL)
        return NULL;

        newNode->data=data;
        newNode->prev=NULL;
        newNode->next=NULL;
        return newNode;
    }
    void insertAtEnd(Node **head,int val)
    {
        Node* newNode=createNode(val);
        if(*head==NULL)
        {
            *head=newNode;
            return;

        }

        Node * temp=*head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }

        temp->next=newNode;
        newNode->prev=temp;
    }

    void insertAtStart(Node** head,int val)
    {
        Node* newNode=createNode(val);
        
      newNode->next=*head;
      if(*head!=NULL)
      {
        (*head)->prev=newNode;
      }
      *head=newNode;
    }
    void delete(Node ** head, int val)
    {
        Node*temp=*head;
        while(temp!=NULL && temp->data!=val)
        {
            temp=temp->next;
        }

        if(temp->next!=NULL)
        {
            temp->prev->next=temp->next;
        }
        else
        *head=temp->next;
        if(temp->prev!=NULL)
        {
            temp->next->prev=temp->prev;
        }
  free(temp);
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
        Node *head=NULL;
        insertAtEnd(&head,1);
        insertAtEnd(&head,2);
        insertAtEnd(&head,3);
        insertAtEnd(&head,4);
        insertAtStart(&head,5);
        insertAtStart(&head,6);
        insertAtStart(&head,7);


    print(head);

 delete(&head,6);
 print(head);
        return 0;
    }

