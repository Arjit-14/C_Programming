#include <stdio.h>

void push(int arr[], int top)
{
    ++top;

    printf("Enter any number");
    scanf("%d",&num);
}

int main()
{
    int arr[5];
    int top = -1;

    push(arr, top);
}