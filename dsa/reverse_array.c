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


    // Method 2A. Time Complexity - O(n). Space Complexity - O(1) - for loop

    //for odd number of elements
    // int arr[5] = {1,4,7,3,2};
    // int temp;
    // int l = sizeof(arr) / sizeof(int);

    // for(int i=0; i<l/2; i++)
    // {
    //     temp = arr[i];
    //     arr[i] = arr[l-1-i];
    //     arr[l-1-i] = temp;
    // }

    // for(int i=0; i<l; i++)
    // {
    //     printf("%d ",arr[i]);
    // }

    //for even number of elements
    // int arr[8] = {2,1,5,4,7,9,4,2};
    // int l = sizeof(arr) / sizeof(int);
    // int temp;

    // for(int i=0; i<l/2; i++)
    // {
    //     temp = arr[i];
    //     arr[i] = arr[l-1-i];
    //     arr[l-1-i] = temp;
    // }

    // for(int i=0; i<l; i++)
    // {
    //     printf("%d ",arr[i]);
    // }

    //Method 2B
    // 2 pointer approach - space complexity - O(1) time complexity - O(n) - while loop

    // int arr[6]  = {2,1,4,5,3,1};
    // int i=0, j=5;
    // int temp;

    // while(i < j)
    // {
    //     temp  = arr[i];
    //     arr[i] = arr[j];
    //     arr[j] = temp;
    //     i++;
    //     j--;
    // }

    // for(i=0; i<6; i++)
    // {
    //     printf("%d ",arr[i]);
    // }

}