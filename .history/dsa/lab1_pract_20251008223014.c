#include <stdio.h>

void pop(int arr[], int top, int n)
{
    int val;

    printf("enter value to be inserted\n");
    scanf("%d"&val);

    ++top;

    arr[top] = val;
}

int main()
{
    int arr[5];
    int n=5;
    int top = -1;

    pop(arr, top, n);
}