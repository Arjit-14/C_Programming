#include <stdio.h>

int main()
{

    //Reverse an Array

    //Method 1 .  Time complexity - O(n).  Space Complexity - O(n)

    // int arr1[5] = {1,2,4,5,6};
    // int arr2[5];
    // for(int i=0; i<5; i++)
    // {
    //     arr2[i] = arr1[4-i];
    // }
    // for(int i=0; i<5; i++)
    // {
    //     printf("%d ",arr2[i]);
    // }


    // Method 2. Time Complexity - O(n). Space Complexity - O(1) 

    //for odd number of elements
    // int arr[5] = {1,4,7,3,2};
    // int temp;

    // for(int i=0; i<2; i++)
    // {
    //     temp = arr[i];
    //     arr[i] = arr[4-i];
    //     arr[4-i] = temp;
    // }

    // for(int i=0; i<5; i++)
    // {
    //     printf("%d ",arr[i]);
    // }

    //for even number of elements
    // int arr[8] = {2,1,5,4,7,9,4,2};
    // int temp;

    // for(int i=0; i<4; i++)
    // {
    //     temp = arr[i];
    //     arr[i] = arr[7-i];
    //     arr[7-i] = temp;
    // }

    // for(int i=0; i<8; i++)
    // {
    //     printf("%d ",arr[i]);
    // }

    int arr[2] = {1,2};

    int l = sizeof(arr) / sizeof(int);

    printf("%d ",l);
}