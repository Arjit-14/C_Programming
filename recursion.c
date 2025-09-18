#include <stdio.h>

int main()
{
    int fact(int n);

    int n, ans;
    printf("Enter any number\n");
    scanf("%d",&n);

    ans = fact(n);

    printf("Factorial of %d is %d",n, ans);
}

int fact(int n)
{
    if(n==0 || n==1)
    return 1;
    else
    return n * fact(n-1);
}