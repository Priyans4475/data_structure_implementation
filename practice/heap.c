#include<stdio.h>
#include<stdlib.h>

void heapify(int arr[],int i,int n)
{
    int large=i;
    int left=2*i+1;
    int right=2*i+2;
    if(left<n && arr[left]<arr[large])
    {
        large=left;
    }
    if(right<n && arr[right]<arr[large])
    {
        large=right;
    }
    if(i!=large)
    {
        int temp=arr[i];
        arr[i]=arr[large];
        arr[large]=temp;

        heapify(arr,large,n);

    }



}

void buildheap(int arr[], int n)
{
  
  for(int i=(n/2)-1;i>=0;i--)
  {
    heapify(arr,i,n);
  }

}
void pop(int arr[],int *n)
{
    int temp=arr[0];
    arr[0]=arr[*n-1];
    arr[*n-1]=temp;
    (*n)--;
    printf("min element is %d \n",temp);
}

int main(){
    int n;
    printf("enter the size of array");
    scanf("%d",&n);
    int arr[n];
    printf("enter elements");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    buildheap(arr,n);
    pop(arr,&n);
    for(int i=0;i<n;i++)
    {
        printf("%d  ",arr[i]);
    }
    return 0;
}

  