#include <stdio.h>

int main()
{
    // METHOD 1 
    //merge both array in third array and sort - Time complexity - O(nlogn) Space Complexity - O(n)
    int arr1[3] = {55,67,87};
    int arr2[3] = {44,97,22};
    int arr[6];

    int temp;

    //copying the contents of both array in 3rd array
    for(int i=0; i<3; i++)
    {
        arr[i] = arr1[i];
    }
    int j = 3;
    for(int i=0; i<3; i++)
    {
        arr[j] = arr2[i];
        j++;
    }

    //sort the merged array
    for(int i=0; i<6; i++)
    {
        for(j=0; j<6-1-i; j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    for(int i=0; i<6; i++)
    {
        printf("%d ",arr[i]);
    }
}