#include<stdio.h>
#include<stdlib.h>  


typedef struct Node{
    int data;
    struct Node* left;
    struct Node* right;
}Node;
Node* createNode(int data)
{
    Node* newnode=(Node*)malloc(sizeof(Node));
    if(newnode==NULL)
    return NULL;
    newnode->data=data;
    newnode->left=NULL;
    newnode->right=NULL;
    return newnode;
}

Node* buildtree(int arr[],int i,int n)
{
    Node* root=NULL;
    if(i<n && arr[i]!=-1)
    {
        root=createNode(arr[i]);
        root->left=buildtree(arr,2*i+1,n);
        root->right=buildtree(arr,2*i+2,n);
    }
    return root;
}

void inorder(Node*root)
{
    if(root==NULL)
    return;

    inorder(root->left);
    printf("%d  ->",root->data);
    inorder(root->right);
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
    Node* root=NULL;
    root=buildtree(arr,0,n);

    inorder(root);
    return 0;
}
