//simple queue

// #include <stdio.h>

// int isFull(int rear, int n)  //O(1) -tc, sc
// {
//     if(rear == n-1)
//     return 1;
//     else
//     return 0;
// }

// void enqueue(int arr[], int *rear, int *front, int n)  //O(1) - tc, sc
// {
//     int val; 

//     int full = isFull(*rear, n);

//     if(full == 1)
//     {
//         printf("Overflow\n");
//         return;
//     }
    
//     *rear = *rear + 1;

//     if(*rear == 0)
//     *front = 0;

//     printf("Enter value to be inserted\n");
//     scanf("%d",&val);

//     arr[*rear] = val;
// }

// int isEmpty(int front, int rear)  //O(1) - tc, sc
// {
//     if(front == -1 || front > rear)
//     return 1;
//     else 
//     return 0;
// }

// void dequeue(int arr[], int *front, int *rear)  //O(!) - tc, sc
// {
//     if(isEmpty(*front, *rear) == 1)
//     {
//         printf("Underflow\n");

//         if(*front > *rear)  //resettig rather than circular way of coming back. works at complete emptying
//         {
//             *front = -1;
//             *rear = -1;
//         }

//         return;
//     }

//     printf("Deleted element is %d\n",arr[*front]);

//     *front = *front + 1;
// }

// void peek(int arr[], int *front, int *rear)  //O(1) - tc, sc
// {
//     if(isEmpty(*front, *rear) == 1)
//     {
//         printf("Queue Empty\n");
//         return;
//     }

//     printf("The top(front) element is %d\n",arr[*front]);
// }

// void display(int arr[], int front, int rear)  //O(n) - tc, O(1) - sc
// {
//     if(isEmpty(front, rear) == 1)
//     {
//         printf("Queue Empty\n");
//         return;
//     }

//     for(int i=front; i<=rear; i++)
//     {
//         printf("%d ",arr[i]);
//     }
//     printf("\n");
// }

// int main()
// {

//     int arr[5];
//     int front = -1;
//     int rear = -1;

//     int ch;

//    do
//    {

//     printf("enter your choice\n1. Enqueue a Queue\n2. Dequeue a Queue\n3. Display top(front) element of queue\n4. Display the queue in FIFO manner \n5. Exit\n");
//     scanf("%d",&ch);

//     switch(ch)
//     {
//         case 1:
//         enqueue(arr, &rear, &front, 5);
//         break;

//         case 2:
//         dequeue(arr, &front, &rear);
//         break;

//         case 3:
//         peek(arr, &front, &rear);
//         break;

//         case 4:
//         display(arr, front, rear);
//         break;

//         case 5:
//         printf("Exiting...\n");
//         break;

//         default:
//         printf("Invalid Input\n");
//     }

//    }while(ch!=5);

// }

//circular queue

// #include <stdio.h>

// int isFull(int rear, int front, int n)  //O(1) -tc, sc
// {
//     if((rear+1)%n == front)
//     return 1;
//     else
//     return 0;
// }

// void enqueue(int arr[], int *rear, int *front, int n)  //O(1) - tc, sc
// {
//     int val; 

//     int full = isFull(*rear, *front, n);

//     if(full == 1)
//     {
//         printf("Overflow\n");
//         return;
//     }
    
//     *rear = (*rear + 1)%n;

//     if(*front == -1)
//     *front = 0;

//     printf("Enter value to be inserted\n");
//     scanf("%d",&val);

//     arr[*rear] = val;
// }

// int isEmpty(int front, int rear)  //O(1) - tc, sc
// {
//     if(front == -1)
//     return 1;
//     else 
//     return 0;
// }

// void dequeue(int arr[], int *front, int *rear, int n)  //O(!) - tc, sc
// {
//     if(isEmpty(*front, *rear) == 1)
//     {
//         printf("Underflow\n");
//         return;
//     }

//     printf("Deleted element is %d\n",arr[*front]);

//     if(*front == *rear)  //empty queue reset to -1
//     {
//         *front = -1;
//         *rear = -1;
//     }
//     else
//     {
//         *front = (*front + 1)%n;
//     }
// }

// void peek(int arr[], int *front, int *rear)  //O(1) - tc, sc
// {
//     if(isEmpty(*front, *rear) == 1)
//     {
//         printf("Queue Empty\n");
//         return;
//     }

//     printf("The top(front) element is %d\n",arr[*front]);
// }

// void display(int arr[], int front, int rear, int n)  //O(n) - tc, O(1) - sc
// {
//     if(isEmpty(front, rear) == 1)
//     {
//         printf("Queue Empty\n");
//         return;
//     }

//     // for(int i=front; i<=rear; i++)
//     // {
//     //     printf("%d ",arr[i]);
//     // }

//     int i = front;

//     do
//     {
//         printf("%d ",arr[i]);

//         i = (i+1)%n;

//     }while((i != rear+1)%n);

//     printf("\n");
// }

// int main()
// {

//     int arr[5];
//     int front = -1;
//     int rear = -1;

//     int ch;

//    do
//    {

//     printf("enter your choice\n1. Enqueue a Circular Queue\n2. Dequeue a Circular Queue\n3. Display top(front) element of Circular queue\n4. Display the Circular queue in FIFO manner \n5. Exit\n");
//     scanf("%d",&ch);

//     switch(ch)
//     {
//         case 1:
//         enqueue(arr, &rear, &front, 5);
//         break;

//         case 2:
//         dequeue(arr, &front, &rear, 5);
//         break;

//         case 3:
//         peek(arr, &front, &rear);
//         break;

//         case 4:
//         display(arr, front, rear, 5);
//         break;

//         case 5:
//         printf("Exiting...\n");
//         break;

//         default:
//         printf("Invalid Input\n");
//     }

//    }while(ch!=5);

// }


//priority queue

//insert elements with value and priority
//pop - remove element higher to lower priority wise 
//peek display topmost priority element 
//display - display the priority queue in higher to lower priority

//we can take smaller number as higher priority. on the same time we can rather take larger number as higher priority. then remaining priority list will have ascending or descending priority queue respectively.

//method 1
//sort during the insertion
//insert - O(n^2)/ O(nlogn)
//pop - O(1)
//peek - O(1)
//display - O(n)

// #include <stdio.h>

// struct data
// {
//     int val;
//     int priority;
// };

// int isFull(int rear, int n)
// {
//     if(rear == n-1)
//     return 1;
//     else
//     return 0;
// }

// void sort(struct data arr[], int front, int rear)   //bubble sort - O(n^2) / O(nlogn) -> Merge Sort
// {
//     int tempPrty, tempVal;

//     for(int i=front; i<=rear-1; i++)
//     {
//         for(int j=front ; j<rear-i ; j++)
//         {
//             if(arr[j].priority > arr[j+1].priority)
//             {
//                 tempPrty = arr[j].priority;
//                 arr[j].priority = arr[j+1].priority;
//                 arr[j+1].priority = tempPrty;
                
//                 tempVal = arr[j].val;
//                 arr[j].val = arr[j+1].val;
//                 arr[j+1].val = tempVal;
//             }
//         }
//     }
// }


// void enqueue(struct data arr[], int *front, int *rear, int n)
// {
//     if(isFull(*rear, n) == 1)
//     {
//         printf("Overflow\n");
//         return;
//     }

//     int value, prty; 

//     *rear = *rear + 1;

//     if(*front == -1)
//     {
//         *front = 0;
//     }

//     printf("Enter value and its priority\n");
//     scanf("%d",&value);
//     scanf("%d",&prty);

//     arr[*rear].val = value;
//     arr[*rear].priority = prty;

//     sort(arr, *front, *rear);

// }

// int isEmpty(int front, int rear)
// {
//     if(front == -1)
//     return 1;
//     else
//     return 0;
// }

// void dequeue(struct data arr[], int *rear, int *front)
// {

//     if(isEmpty(*front, *rear) == 1)
//     {
//         printf("Underflow\n");
//         return;
//     }

//     printf("The element removed is %d and its priority is %d\n",arr[*front].val, arr[*front].priority);

//     *front = *front + 1;

//     if(*front > *rear)
//     {
//         *front = -1;
//         *rear = -1;
//     }
// }

// void peek(struct data arr[], int rear, int front)
// {
//     if(isEmpty(front, rear) == 1)
//     {
//         printf("Priority Queue empty\n");
//         return;
//     }

//     printf("Topmost element having highest priority\n");
//     printf("Topost Element    Priority\n");
//     printf("%d                    %d\n",arr[front].val, arr[front].priority);
// }

// void display(struct data arr[], int rear, int front)
// {
//     if(isEmpty(front, rear) == 1)
//     {
//         printf("Priority Queue empty\n");
//         return;
//     }

//     printf("Element   Priority\n");

//     for(int i=front; i<=rear; i++)
//     {
//         printf("%d               %d\n",arr[i].val, arr[i].priority);
//     }
// }

// int main()
// {
//     struct data arr[5];
//     int front = -1;
//     int rear = -1;

//     int ch;

//    do
//    {

//     printf("enter your choice\n1. Enqueue a Priority Queue\n2. Dequeue a Priority Queue\n3. Display top(front) element of Priority queue\n4. Display the Priority queue in FIFO manner \n5. Exit\n");
//     scanf("%d",&ch);

//     switch(ch)
//     {
//         case 1:
//         enqueue(arr, &front, &rear, 5);
//         break;

//         case 2:
//         dequeue(arr, &rear, &front);
//         break;

//         case 3:
//         peek(arr, rear, front);
//         break;

//         case 4:
//         display(arr, rear, front);
//         break;

//         case 5:
//         printf("Exiting...\n");
//         break;

//         default:
//         printf("Invalid Input\n");
//     }

//    }while(ch!=5);

    
// }


//dqueue

#include <stdio.h>

int isFull(int rear, int n)
{
    if(rear == n-1)
    return 1;
    else
    return 0;
}

void insertRear(int arr[], int *rear, int *front, int n)
{
    if(isFull(*rear, n) == 1)
    {
        printf("overflow from rear end\n");
        return;
    }

    int val;

    *rear = *rear + 1;

    if(*front == -1)
    {
        *front = 0;
    }

    printf("enter the value to be inserted from rear end\n");
    scanf("%d",&val);

    arr[*rear] = val;

}

int isEmpty(int front)
{
    if(front == -1)
    return 1;
    else 
    return 0;
}

void popFront(int arr[], int *front, int *rear)
{
    if(isEmpty(*front))
    {
        printf("empty queue\n");
        return;
    }

    printf("%d is popped from front\n",arr[*front]);

    *front = *front + 1;

    if(*front > *rear)
    {
        *front = -1;
        *rear = -1;
    }
}

void peekFront(int arr[])
{
    if(isEmpty(front) == -1)
}

int main()
{
    int arr[5];
    int n = 5;
    int front = -1, rear = -1;

    insertRear(arr, &rear, &front, n);


    popFront(arr, &front, &rear)

}