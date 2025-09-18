#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main()
{
    int n = 0;
    int cap = 2;
   
    int *arr = (int *)malloc(cap * sizeof(int));
    int num;
    printf("enter elements");
    while (scanf("%d", &num) != EOF)
    {
        if (cap == n)
        {
            cap *= 2;
            arr = (int *)realloc(arr,cap * sizeof(int));
        }
        arr[n++] = num;
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}