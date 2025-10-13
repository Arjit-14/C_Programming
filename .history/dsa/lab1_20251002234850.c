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

#include <stdio.h>
#include <limits.h>

int push(int arr[], int top, int n)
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


    return top;
}

int pushMin(int min[], int minTop, int n, int arr[], int top)
{
    if(minTop == n-1)
    {
        // printf("Overflow");
        return minTop;
    }

    int sm; 

    ++minTop;

    if(minTop == 0)
    min[minTop] = arr[top];

    else
    {
        sm = (min[minTop - 1] > arr[top])? arr[top]: min[minTop-1];
        min[minTop] = sm;
    }

    return minTop;
}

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

int popMin(int min[], int minTop)
{
    if(minTop == -1)
    {
        // printf("Underflow\n");
        return minTop;
    }

    --minTop;

    return minTop;
}

void peek(int arr[], int top)
{
    if(top == -1)
    {
        printf("Stack Empty\n");
        return;
    }
    printf("Top element is %d\n",arr[top]);
}

int getMin(int min[], int minTop)
{   
    if(minTop == -1)
    {
        printf("Empty Stack\n");
        return INT_MAX;
    }

    return min[minTop];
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

void displayMinStack(int min[], int minTop)
{
    if(minTop == -1)
    {
        printf("Empty Stack\n");
        return;
    }
    for(int i=minTop; i>=0; i--)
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
            top = push(arr, top, 5);
            minTop = pushMin(min, minTop, 5, arr, top);
            break;

            case 2:
            top = pop(arr, top);
            minTop = popMin(min, minTop);
            break;

            case 3:
            peek(arr, top);
            break;

            case 4:
            display(arr, top);
            break;

            case 5:
            sm = getMin(min, minTop);
            printf("%d is smallest value of Stack\n",sm);
            break;

            case 6:
            displayMinStack(min, minTop);
            break;

            case 7:
            printf("Exiting...");
            break;

            default:
            printf("Invalid Input\n");
        }

    }while(ch!=7);

}