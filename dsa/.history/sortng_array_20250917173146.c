#include <stdio.h>

int main()
{
    int arr[6] = {3,2,10,6,7,8};
    int i, j, temp;

    //Bubble Sort  - Time complexity - O(n^2). space complexity - O(1)
    // for(i=0; i<6; i++)
    // {
    //     for(j=0; j<6-1-i; j++)
    //     {
    //         if(arr[j] > arr[j+1])
    //         {
    //             temp = arr[j];
    //             arr[j] = arr[j+1];
    //             arr[j+1] = temp;
    //         }
    //     }
    // }

    //selection sort - Time complexity - O(n^2). space complexity - O(1)
    int smIdx;
    for(i=0; i<6-1; i++)
    {
        smIdx = i;
        for(j=i+1; j<6; j++)
        {
            if(arr[smIdx] > arr[j])
            {
                smIdx = j;
            }
        }
        temp = arr[smIdx];
        arr[smIdx] = arr[i];
        arr[i] = temp;
    }

    for(int i=0; i<6; i++)
    {
        printf("%d ",arr[i]);
    }
}



//merge sort, quick sort, heap sort - O(nlogn)




//bucket sort, radix sort, counting sort - O(n)
