#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter number of elements in array\n");
    scanf("%d",&n);

    int arr[n];

    // arr == &arr[0]. str = 

    for(i=0; i<n; i++)
    {
        printf("Enter any number\n");
        scanf("%d",&arr[i]);
    }

    for(i=0; i<n; i++)
    {
        printf("%d ",arr[i]);
    }

}