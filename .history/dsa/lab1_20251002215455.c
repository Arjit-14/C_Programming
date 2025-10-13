#include <stdio.h>

void push(int arr[], int top, int n)
{
    int num;

    if(top == n-1)
    {
        printf("Overflow\n");
        return;
    }

    printf("Enter any number");
    scanf("%d",&num);

    ++top;
    arr[top] = num;

    return  top;
}

int pop(int arr[], int top)
{
    if(top == -1)
    {
        printf("Underflow\n");
        return;
    }
    printf("Popped element %d",arr[top]);
    --top;

    return top;
}

int main()
{
    int arr[5];
    int top = -1;

    push(arr, top, 5);

    top = pop(arr, top);
}