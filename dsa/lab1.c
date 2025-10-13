// #include <stdio.h>

// int push(int arr[], int top, int n)
// {
//     int num;

//     if(top == n-1)
//     {
//         printf("Overflow\n");
//         return top;
//     }

//     printf("Enter any number\n");
//     scanf("%d",&num);

//     ++top;
//     arr[top] = num;

//     return top;
// }

// int pop(int arr[], int top)
// {
//     if(top == -1)
//     {
//         printf("Underflow\n");
//         return top;
//     }
//     printf("Popped element %d\n",arr[top]);
//     --top;

//     return top;
// }

// void peek(int arr[], int top)
// {
//     if(top == -1)
//     {
//         printf("Stack Empty\n");
//         return;
//     }
//     printf("Top element is %d\n",arr[top]);
// }

// void display(int arr[], int top)
// {
//     if(top == -1)
//     {
//         printf("Empty Stack\n");
//         return;
//     }
//     for(int i=top; i>=0; i--)
//     {
//         printf("%d ",arr[i]);
//     }
//     printf("\n");
// }

// int main()
// {
//     int arr[5];

//     int top = -1;

//     int ch;

//     do
//     {
//         printf("Enter your choice.\n1. Push\n2. Pop\n3. Peek \n4. Display\n");
//         scanf("%d",&ch);

//         switch(ch)
//         {
//             case 1:
//             top = push(arr, top, 5);
//             break;

//             case 2:
//             top = pop(arr, top);
//             break;

//             case 3:
//             peek(arr, top);
//             break;

//             case 4:
//             display(arr, top);
//             break;

//             case 5:
//             printf("Exiting...");
//             break;

//             default:
//             printf("Invalid Input\n");
//         }

//     }while(ch!=5);

// }

//MinStack
//Space -O(n) as created extra(auxillary) minStack
//Time - to get minimum element - O(1). pop - O(1). push - O(1)  
//can be optimised by pushing only when arr[top]<=min[minTop] and popping minStack only when arr[top] = min[minTop]

#include <stdio.h>
#include <limits.h>

int push(int arr[], int top, int n, int min[])
{
    int num;

    if(top == n-1)
    {
        printf("Overflow\n");
        return top;
    }

    printf("Enter any number\n");
    scanf("%d",&num);

    ++top;
    arr[top] = num;

    int sm; 

    if(top == 0)
    min[top] = arr[top];

    else
    {
        sm = (min[top - 1] > arr[top])? arr[top]: min[top-1];
        min[top] = sm;
    }

    return top;
}

// void pushMin(int min[], int n, int arr[], int top)
// {
//     if(top == n)
//     {
//         // printf("Overflow");
//         // return top;
//     }

//     int sm; 

//     // ++minTop;

//     if(top == 0)
//     min[top] = arr[top];

//     else
//     {
//         sm = (min[top - 1] > arr[top])? arr[top]: min[top-1];
//         min[top] = sm;
//     }

//     // return top;
// }

int pop(int arr[], int top)
{
    if(top == -1)
    {
        printf("Underflow\n");
        return top;
    }
    printf("Popped element %d\n",arr[top]);
    --top;

    return top;
}

// void popMin(int min[], int top)
// {
//     if(top == -1)
//     {
//         // printf("Underflow\n");
//         // return minTop;
//     }

//     // --minTop;

//     // return minTop;
// }

void peek(int arr[], int top)
{
    if(top == -1)
    {
        printf("Stack Empty\n");
        return;
    }
    printf("Top element is %d\n",arr[top]);
}

int getMin(int min[], int top)     //O(1)
{   
    if(top == -1)
    {
        printf("Empty Stack\n");
        return INT_MAX;
    }

    return min[top];
}

void display(int arr[], int top)
{
    if(top == -1)
    {
        printf("Empty Stack\n");
        return;
    }
    for(int i=top; i>=0; i--)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}

void displayMinStack(int min[], int top)
{
    if(top == -1)
    {
        printf("Empty Stack\n");
        return;
    }
    for(int i=top; i>=0; i--)
    {
        printf("%d ",min[i]);
    }
    printf("\n");
}

int main()
{
    int arr[5];
    int min[5];

    int top = -1;
    // int minTop = -1;

    int ch, sm;

    do
    {
        printf("Enter your choice.\n1. Push\n2. Pop\n3. Peek \n4. Display Main Stack\n5. Get Minimum element of Stack\n6. Display Minimum Stack\n7. Exit\n");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
            top = push(arr, top, 5, min);
            // pushMin(min, 5, arr, top);
            break;

            case 2:
            top = pop(arr, top);
            // popMin(min, top);
            break;

            case 3:
            peek(arr, top);
            break;

            case 4:
            display(arr, top);
            break;

            case 5:
            sm = getMin(min, top);
            if(sm != INT_MAX)
            printf("%d is smallest value of Stack\n",sm);
            break;

            case 6:
            displayMinStack(min, top);
            break;

            case 7:
            printf("Exiting...");
            break;

            default:
            printf("Invalid Input\n");
        }

    }while(ch!=7);

}