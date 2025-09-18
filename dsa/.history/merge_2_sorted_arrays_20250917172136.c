#include <stdio.h>

int main()
{
    int arr1[6] = {55,67,87};
    int arr2[3] = {44,97,22};
    int j=0;
    int temp;

    for(int i=3; i<6; i++)
    {
        arr1[i] = arr2[j++];
    }

    for(int i=0; i<6; i++)
    {
        for(int j=0; j<6-1-i; j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    for(int i=0; i<6; i++)
    {
        printf("%d ",arr1[i]);
    }
}