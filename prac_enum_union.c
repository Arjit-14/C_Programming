#include <stdio.h>

// enum
// to represent string in int for making more readable

// enum Week {Mon, Tue, Wed, Thu, Fri, Sat, Sun};

// int main()
// {
//     enum Week today = Wed;
//     printf("today day number is %d", today);

//     return 0;

// }

// enum Status {Success= 1, Pending = 0, Failure = -1};

// int main()
// {
//     enum Status s = Failure;
//     printf("%d is status", s);

//     return 0;
// }

//union vs struct
//union members share the same memory therefore maximum memory taken by union is its largest member size
//at a time only 1 member can have its value stored

// struct StudentStruct{
//     int id;
//     char grade;
// }s1;

// union StudentUnion
// {
//     int id;
//     char grade;
// };

// int main()
// {
//     printf("Size of StudentStruct %d\n", sizeof(struct StudentStruct));  //structure padding compiler add extra bytes to each smaller data type to reach larger data type size multiple so that ease in memory access 
//     printf("Size of StudentUnion %d\n", sizeof(union StudentUnion));  //size of union = size of its largest data type member

//     return 0;
// }

// #include <string.h>

// union data{
//     int i;
//     float f;
//     char a;
//     char name[10];   //size of union is as of largest data type member irrespective of declaration of members values order
// };

// int main()
// {
//     union data d;

//     d.i=10;
//     printf("%d is value of i \n",d.i);

//     d.f=24.5;
//     printf("%f is value of f \n",d.f);
//     printf("%f is value of i \n",d.i);  //gives garbage value

//     d.a = 'A';
//     printf("%c is value of a \n", d.a);  //values overwrite of previous member as new member declared   

//     strcpy(d.name, "Ram");
//     printf("%s\n",d.name);

//     // printf("%s\n",d.i);
//     // printf("%d",d.i);

// }

// #define PI 3.14  //macro constant // compiler does not data type just replaces the variable with value //not occuppy memory also //valid throughout file after defined unless undefined using undef //prepocessor

// const float pi = 3.214 //value cannot be changed but compiler knows data type // store in read only memory //valid like scope of variable // typechecking is done by compiler

// #define SIZE 10

// const int size = 10;

// int main()
// {
//     // SIZE = 20;

//     // int arr1[SIZE];
//     // int arr2[size];  //error cannot take const variable as size of array 

//     printf("SIZE IS %d\n", SIZE);
//     printf("size is %d\n", size);
// }
