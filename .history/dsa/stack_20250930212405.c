//method 1 - Array

// #include <stdio.h>
// #include <stdlib.h>

// int push(int arr[], int top, int n)
// {
//     int num;

//     printf("Enter number to be pushed: \n");
//     scanf("%d",&num);

//     if(top < n-1)
//     {
//         ++top; 
//         arr[top] = num; 
//     }
//     else
//     {
//         printf("Overflow. Stack full\n");
//     }

//     return top;
// }

// int pop(int arr[], int top)
// {
//     if(top == -1)
//     {
//         printf("Underflow\n");
//     }
//     else
//     {
//         printf("Popped Element %d\n",arr[top]);
//         --top;
//     }

//     return top;
// }

// void peek(int arr[], int top)
// {
//     if(top == -1)
//     printf("Stack Empty\n");
//     else
//     printf("%d \n",arr[top]);
// }

// void display(int arr[], int top)
// {
//     if(top == -1)
//     printf("Stack Empty\n");
//     else
//     {
//         for(int i=0; i<=top; i++)
//         {
//             printf("%d ",arr[i]);
//         }
//         printf("\n");
//     }
// }

// int main()
// {
//     int n, i, ch;
//     char cont = 'y';

//     printf("Enter number of elements in array\n");
//     scanf("%d",&n);

//     // int arr[n];  //VLA(Variable Length Array) -> dynamic memory allocation -> stored in stack. (less stable)

//     int *arr = (int *)malloc(n * sizeof(int));  //malloc - dynamic mem allocation - in heap. 

//     if(arr ==  NULL)
//     {
//         printf("Memory allocation failed");
//         return 0;
//     }

//     // arr == &arr[0]. str == &str[0]

//     // for(i=0; i<n; i++)
//     // {
//     //     printf("Enter any number\n");
//     //     scanf("%d",&arr[i]);
//     // }

//     int top = -1;

//   do
//   {

//     printf("Enter your choice. \n 1 - PUSH. \n 2 - POP. \n 3 - PEEK. \n 4 - DISPLAY \n 5 - Exit\n");
//     scanf("%d", &ch);

//     switch(ch)
//     {
//         case 1:
//             top = push(arr, top, n);
//         break;

//         case 2:
//             top = pop(arr, top);
//         break;

//         case 3:
//             peek(arr, top);
//         break;

//         case 4:
//             display(arr, top);
//         break;

//         default:
//         printf("Invalid Input\n");
//         cont = 'n';
//     }

// //     printf("Do you want to continue, y - yes. n - no\n");
// //     scanf(" %c",&cont);

// //   }while(cont == 'y');
//   }while(cont == 'y');

//   free(arr);

// }


//method 2 - linked list

#include <stdio.h>
#include <stdlib.h>



int main()
{

}