#include <stdio.h>

int push(int arr[], int top, int n, int minStack[])   //O(1) - tc, sc -> stack. O(1) - tc, O(n) - sc -> MinStack 
{
    int val;

    if(top == n-1)
    {
        printf("Menu Stack Filled\n");
        return top;
    }

    printf("Enter food price to be inserted\n");
    scanf("%d",&val);

    ++top;
    arr[top] = val;

    if(top == 0)
    minStack[top] = arr[top];
    else
    {
        minStack[top] = arr[top] > minStack[top-1]? minStack[top-1]: arr[top];
    }

    // printf("The Push operation Time and Space complexity in Stack is O(1)\n");
    // printf("The Push operation Time and Space complexity in MinStack is O(1) annd O(n)\n");

    return top;
}

int pop(int arr[], int top)   //O(1) - tc, sc -> stack. O(1) - tc, O(n) - sc -> MinStack 
{
    if(top == -1)
    {
        printf("Menu Empty\n");
        return top;
    }

    printf("Popped food price is: %d\n",arr[top]);
    --top;

    // printf("The Pop operation Time and Space complexity in Stack is O(1)\n");
    // printf("The Pop operation Time and Space complexity in MinStack is O(1) annd O(n)\n");

    return top;
}

void peek(int arr[], int top)   //O(1) - tc, sc
{
    if(top == -1)
    printf("Menu is empty\n");
    else
    {
        printf("Topmost Food Price is %d\n",arr[top]);

        // printf("The Peek operation Time complexity and Space Complexity in Stack is O(1)\n");
    }
}

void getMin(int minStack[], int top)   //tc - O(1), sc - O(n)
{
    if(top == -1)
    {
        printf("Menu is Empty\n");
        return;
    }

    printf("%d is minimum Food Price of Menustack\n",minStack[top]);

    // printf("The Get Minimum operation Time and Space complexity in Stack is O(1) annd O(n) using MinStack\n");

}

void display(int arr[], int top)   //O(n) - tc, O(1) - sc
{
    if(top == -1)
    {
        printf("Stack Empty\n");
        return;
    }

    printf("Stack elements stored in LIFO manner are:\n");

    for(int i=top; i>=0; i--)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");

    // printf("The Display operation Time complexity and Space Complexity in Stack is O(n) and O(1)\n");

}

void displayMinStack(int minStack[], int top)   //O(n) - tc, O(n) - sc
{
    if(top == -1)
    {
        printf("Stack Empty\n");
        return;
    }

    printf("Minimum Food Prices at each insertion are:\n");

    for(int i=top; i>=0; i--)
    {
        printf("%d ",minStack[i]);
    }
    printf("\n");

    // printf("The Display operation Time complexity and Space Complexity in MinStack is O(n) and O(n)\n");


}

int main()
{
    int arr[5];
    int minStack[5];
    int n=5;
    int top = -1;
    
    int ch;

   do
   {

    printf("Enter your choice\n1. Push food prices in Menu stack\n2. Pop food price from Menu stack\n3. Dispaly topmost food price of Menu stack\n4. Display Minimum Food Price from Menu Stack\n5. Display food Prices of Menu Stack\n6. Display Minimum Food Prices at each insertion from Menu Stack\n7. Exit\n");
    scanf("%d",&ch);

    switch(ch)
    {
        case 1:
        top = push(arr, top, n, minStack);
        break;

        case 2:
        top = pop(arr, top);
        break;

        case 3:
        peek(arr, top);
        break;

        case 4:
        getMin(minStack, top);
        break;

        case 5:
        display(arr, top);
        break;

        case 6:
        displayMinStack(minStack, top);
        break;

        case 7:
        printf("Exiting...\n");
        break;

        default:
        printf("Invalid Choice! Choose Again\n");
    }

   }while(ch!=7);

}