#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// struct Student
// {
//     int age;
//     char name[20];
// };

// int main()
// {
// //    struct Student s[2];
//  struct Student *ptr;

//  ptr = (struct Student*)malloc(2 * sizeof(struct Student));

// //    s1.age = 20;
// // //    s1.name = "Suraj"
// //    strcpy(s1.name, "Suraj");

// for(int i=0; i<2; i++)
// {
//     printf("Enter age and name of student");
//     scanf("%d",&(ptr+i)->age);
//     scanf("%s",(ptr+i)->name);
// }

// for(int i=0; i<2; i++)
// {
//     printf("%d is %s \n",(ptr+i)->age, (ptr+i)->name);
// }

// //    printf("%d and %s", s1.age, s1.name);
// }

// struct Employee
// {
//     int roll;
//     char nm[20];
// };

// int main()
// {
//     // struct Employee e[2];
//     struct Employee *p;

//     p = (struct Employee *)calloc(2, sizeof(struct Employee));

//     for(int i=0; i<2; i++)
//     {
//         printf("Enter roll no. and name \n");
//         scanf("%d %s",&(p+i)->roll, (p+i)->nm);
//     }

//     for(int i=0; i<2; i++)
//     {
//         printf("%s is %d \n",(p+i)->nm, (p+i)->roll);
//     }
// }

// typedef struct employee
// {
//     int age;
// }o;

// int main()
// {
//     o e1;
//     e1.age = 20;

//     printf("%d\n",e1.age);

//     // typedef int pint;

//     // pint  b=10;
//     // printf("%d",b);
// }

// typedef union student
// {
//     int age;
//     char name[20];
// }u;

// int main()
// {
//   u s1;

//   s1.age = 10;
//   printf("%d\n",s1.age);
  
//    strcpy(s1.name, "Raju");
//    printf("%s\n",s1.name);

//   s1.age = 10;
//   printf("%d",s1.age);

//    printf("%s\n",s1.name);
// }

//enum => string -> int

// enum week {Mon, tue, wed, thu, fri, sat, sun};

// int main()
// {
//     enum week today = fri;

//     printf("%d",today);
// }

// enum country {in, aus, am, chn};

// int main()
// {
//     enum country c = in;
    
//     printf("%d",c);
// }

//MACRO

// #define PI 3.417;

// // const float pi = 3.14;

// int main()
// {
//     float area = 2.0 * PI;
//     printf("%f",area);
// }