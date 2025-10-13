#include <stdio.h>

int main()
{
    int n, i;

    // printf("Enter number of elements in array");
    // scanf("%d",&n);

    int arr[5];


    //arr/ 
    for(i=0; i<5; i++)
    {
        printf("Enter any number\n");
        scanf("%d",&arr[i]);
    }

    for(i=0; i<5; i++)
    {
        printf("%d ",arr[i]);
    }
}