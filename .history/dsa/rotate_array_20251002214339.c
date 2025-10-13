#include <stdio.h>

int main()
{
    //RIGHT ROTATION
    
    //Method 1 - Time Complexity - O(n). Space Complexity - O(n)
    // int arr1[6] = {2,4,1,7,5,6};
    // int arr2[6];
    // int k;

    // printf("Enter number of places to be rotated\n");
    // scanf("%d",&k);

    // for(int i=0; i<6; i++)
    // {
    //     if((k+i) > 5)
    //     {
    //         // arr2[(k+i)-6] = arr1[i];
    //         arr2[(k+i)%6] = arr1[i];
    //     }
    //     else
    //     {
    //         arr2[k+i] = arr1[i];
    //     }
    // }

    // for(int i=0; i<6; i++)
    // {
    //     printf("%d ",arr2[i]);
    // }

    //Method 2 - Time Complexity - O(n). Space Complexity - O(1) - (in place shift. no need of additonal space)
    // input - {2,4,1,6,7,5};
    // output - {7,5,2,4,1,6};

    // int arr[6] = {2,4,1,6,7,5};
    // int temp;
    // int k=2;

    // //Reversing an array - {5,7,6,1,4,2}
    // for(int i=0; i<3; i++)
    // {
    //     temp = arr[i];
    //     arr[i] = arr[5-i];
    //     arr[5-i] = temp;
    // }
 
    // //divide the reversed array from kth position and reverse both parts

    // //reversing first part - (0 - (k-1))
    // for(int i=0; i<k/2; i++)
    // {
    //     temp = arr[i];
    //     arr[i] = arr[k-1-i];
    //     arr[k-1-i] = temp;
    // }

    // //reversing second part - (k - (n-1))
    // int tot_ele = 5;
    // for(int i=k; i<(6-k); i++)
    // {
    //     temp = arr[i];
    //     arr[i] = arr[tot_ele];
    //     arr[tot_ele] = temp;
    //     tot_ele--;
    // }

    // for(int i=0; i<6; i++)
    // {
    //     printf("%d ",arr[i]);
    // }

}