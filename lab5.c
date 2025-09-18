// #include <stdio.h>
// #include <stdbool.h>
// #include <limits.h>

// void readList(int a[], int size)
// {
//     int i;
//     for(i=0; i<size; i++)
//     {
//         printf("Enter any number \n");
//         scanf("%d",&a[i]);
//     }
// }


// void displaylist(int arr[], int size)
// {
//     int i;

//     for(i=0; i<size; i++)
//     {
//         printf("%d ",arr[i]);
//     }
//     printf("\n");
// }


// void Sorter(int a[], int size)
// {
//     int i, j, temp;

//     for(i=0; i<size-1; i++)
//     {
//         for(j=i+1; j<size; j++)
//         {
//             if(a[i] < a[j])
//             {
//                 temp = a[i];
//                 a[i] = a[j];
//                 a[j] = temp;
//             }
//         }
//     }

//     displaylist(a,size);
// }

// bool checkPrime(int n)
// {
//     int c=0, i;

//     if(n<=1)
//     return false;

//     for(i=2; i<n; i++)
//     {
//         if(n%i==0)
//         {
//             ++c;
//             break;
//         }
//     }
    
//     if(c==0)
//     return true;
//     else
//     return false;
// }

// void printSum(int arr[], int size)
// {
//     int i, n, s=0;

//     for(i=0; i<size; i++)
//     {
//         n=arr[i];
//         if(checkPrime(n))
//         {
//             s+=n;
//         }
//     }

//     printf("%d is sum of prime numbers present in array\n", s);
// }

// int indexofmin(int arr[], int s, int e, int size)
// {
//     if(s <0 || e>(size-1) || s>e)
//     {
//         return -1;
//     }

//     int i, smIndx;
//     int sm= INT_MAX;
//     for(i=s; i<=e; i++)
//     {
//         if(arr[i] < sm)
//         {
//             sm = arr[i];
//             smIndx = i;
//         }
//     }

//     return smIndx;
// }

// int main()
// {
//     int arr[10];
//     int strtInd, endInd, smIndx, ch;
//     int size=10;
//     char c;

//     printf("Choose an option from the menu below:\n");
//     printf("1. Read values into the array\n");
//     printf("2. Sort the array in descending order\n");
//     printf("3. Display the sorted array\n");
//     printf("4. Print the sum of all prime numbers in the array\n");
//     printf("5. Get the index of the smallest value between two positions\n");

//     scanf("%d",&ch);

//     switch(ch)
//     {
//         case 1:
//         readList(arr, size);
//         break;

//         case 2:    
//         Sorter(arr, size);
//         break;

//         case 3:
//         displaylist(arr, size);
//         break;

//         case 4:
//         printSum(arr, size);
//         break;

//         case 5:
//         printf("Enter the starting and ending indices (0 to %d): ", size - 1);
//         scanf("%d %d",&strtInd, &endInd);
//         smIndx = indexofmin(arr, strtInd, endInd, size);
//         if(smIndx == -1)
//         {
//             printf("Entered incorrect starting and ending indices\n");
//         }
//         else
//         {
//             printf("Smallest number between %d and %d is present at %d index\n",strtInd,endInd,smIndx);
//         }
//         break;

//         default:
//         printf("Wrong Choice!\n");

//     }

// }



// -- practice

// void print(int arr[], int size)
// {
//     printf("%d",arr[0]);

//     // printf("%d",sizeof(arr));  //size of pointer. as arr = ptr(address of 0th element)

//     // for(int i=0; i<size; i++)
//     // {
//     //     printf("%d\n", arr[i]);
//     // }
// }

// int main()
// {
    // int a[5] = {1,2,34,5,0};

    // printf("%d", a[3]);

    // printf("%p\n", a);
    // printf("%p\n", &a[0]);
    // printf("%p", &a);

    
    // int *p = a;

    // printf("%d \n", &a[0]);
    // printf("%d \n", p);

    // printf("%d\n",sizeof(a));
    // printf("%d\n",sizeof(a[0]));
    // printf("%d",sizeof(p));

    // int len = sizeof(a)/sizeof(a[0]);
    // printf("%d\n",len);
    // printf("%d",&a);

    // int a[3];
    // a = [1,2,4];

    // int arr[3] = {4,6,7}; 

    // printf("%d\n",arr);  //pointer to first index
    // printf("%d", &arr);

    // printf("%d\n",arr[0]);
    // printf("%d\n",arr[1]);
    // printf("%d\n",arr[2]);

    // printf("%d\n",&arr[0]);
    // printf("%d\n",&arr[1]);
    // printf("%d\n",&arr[2]);

    // int l = sizeof(arr);    //return bytes occupied
    // int b = sizeof(arr[0]); //byte of 1 element
    // int len = l/b;
    // printf("%d\n",l); 
    // printf("%d\n",b); 
    // printf("%d\n",len); 




    // print(arr, len);

// }



