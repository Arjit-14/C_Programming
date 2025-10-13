//simple queue

// #include <stdio.h>

// void push(int arr[], int *rear, int n, int *front)
// {
//     int num; 

//     if(*rear == n-1)
//     {
//         printf("Overflow\n");
//         return ;
//     }

//     printf("Enter any number\n");
//     scanf("%d",&num);

//     // ++rear;
//     *rear = *rear + 1;

//     if(*rear == 0)
//     {
//         // ++front;
//         *front = *front + 1;
//     }

//     arr[*rear] = num;
// }

// void pop(int arr[], int *front, int *rear)
// {
//     if(*front == -1 || *front > *rear)
//     {
//         printf("Queue Empty\n");
//         return;
//     }

//     printf("Popped Element is %d\n",arr[*front]);
//     // ++front;
//     *front = *front + 1;
// }

// void peek(int arr[], int *front, int *rear)
// {
//     if(*front > *rear || *front == -1)
//     {
//         printf("Queue Empty\n");
//         return;
//     }

//     printf("Topmost element is %d\n",arr[*front]);
// }

// void display(int arr[], int *front, int *rear)
// {
//     if(*front > *rear || *front == -1)
//     {
//         printf("Queue Empty\n");
//         return;
//     }

//     for(int i=*front; i<=*rear; i++)
//     {
//         printf("%d ",arr[i]);
//     }
//     printf("\n");
// }

// int main()
// {
//     int arr[6], ch;
//     int front = -1;
//     int rear = -1;

//     do
//     {
//         printf("Enter your choice.\n1. Enqueue\n2. Dequeue\n3. Peek\n4. Display\n5. Exit\n");
//         scanf("%d",&ch);

//         switch(ch)
//         {
//             case 1:
//             push(arr, &rear, 6, &front);
//             break;

//             case 2:
//             pop(arr, &front, &rear);
//             break;

//             case 3:
//             peek(arr, &front);
//             break;

//             case 4:
//             display(arr, &front, &rear); 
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

void push(int arr[], int *rear, int n, int *front)
{
    int num; 

    // if(*rear == n-1)
    // {
    //     printf("Overflow\n");
    //     return ;
    // }

    printf("Enter any number\n");
    scanf("%d",&num);

    *rear = *rear + 1;

    if(*rear > n-1)
    *rear = *rear % n;

    if(*front == -1)
    {
        *front = *front + 1;
    }

    arr[*rear] = num;
}

void pop(int arr[], int *front, int *rear)
{
    if(*front == -1 || *front > *rear)
    {
        printf("Queue Empty\n");
        return;
    }

    printf("Popped Element is %d\n",arr[*front]);
    // ++front;
    *front = *front + 1;
}

void peek(int arr[], int *front, int *rear)
{
    if(*front > *rear || *front == -1)
    {
        printf("Queue Empty\n");
        return;
    }

    printf("Topmost element is %d\n",arr[*front]);
}

void display(int arr[], int *front, int *rear)
{
    if(*front > *rear || *front == -1)
    {
        printf("Queue Empty\n");
        return;
    }

    for(int i=*front; i<=*rear; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int main()
{
    int arr[6], ch;
    int front = -1;
    int rear = -1;

    do
    {
        printf("Enter your choice.\n1. Enqueue\n2. Dequeue\n3. Peek\n4. Display\n5. Exit\n");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
            push(arr, &rear, 6, &front);
            break;

            case 2:
            pop(arr, &front, &rear);
            break;

            case 3:
            peek(arr, &front, &rear);
            break;

            case 4:
            display(arr, &front, &rear); 
            break;

            case 5:
            printf("Exiting...");
            break;

            default:
            printf("Invalid Input\n");
        }

    }while(ch!=5);


}