#include<iostream>
// #include<stdio.h>
// #include<conio.h>

// int main()
// {
//     int n;
//     printf("Enter the number of elements to insert into an array: ");
//     scanf("%d",&n);
//     int a = n;
//     int arr[a];
//     int val;

//     printf("\n\n");
//     printf("Enter the elements inside the array:=\n");
//     for (int i = 0; i < a; i++)
//     {
//         int b;
//         printf("Enter element %d ",i);
//         scanf("%d",&b);
//         arr[i] = b;
//     }

//     printf("\n\n");
//     int ans = 0;
//     for (int i = 0; i < a; i++)
//     {
//         // printf("%d ",arr[i]);
//         ans = ans ^ arr[i];
//     }

//     printf("%d",ans);

    
    // int z;
    // int *p;
    // p = &z;

    // printf("\n Enter the value of z : ");
    // scanf("%d",p);
    // printf("\n\n");
    // printf("%d",*p);

    // printf("\n\n Singly Linked List: \n ");
    void main(){

    struct node
    {
        int data;
        struct node *next;        
    };

    struct *head = node;
    struct *node1 = head;

    int choice;

    do 
    {
        int a;
        cout<<"Enter the data inside the list: ";
        cin>>a;

        
        if (head != NULL)
        {
            node1->data = a;
            node1->next = NULL
        }

        cout<<"Do you want to continue the list(0/1)";
        cin>>choice;

        if (choice == 1)
        {
            node1->next = a;
            node1->next = NULL;
        }
        
        
    }while (choice);

    
    
    
    
    
    return 0;
}