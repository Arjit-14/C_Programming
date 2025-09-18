//structure is a user defined data type
//store information in form of record
//eg employee name, age, salary
//array - elements of same data types vs structure - group members of diff type


//struct - keyword for defining structure
//data type - for defining data type of structure

#include <stdio.h>

//global scope
struct Employee{                //struct Employee is our data type 
    int empId;
    char name[25];
    float bp;
};

int main()
{
    int i, eid, flag=0, n, p;
    // struct Employee emp[20];        //int emp[20] 

    // for(i=0; i<2; i++)
    // {
    //     printf("Enter empId, name and basic pay of employee%d\n",i+1);
    //     scanf("%d",&emp[i].empId);
    //     scanf("%s",emp[i].name);      //as name is char array therefore no &
    //     scanf("%f",&emp[i].bp);
    // }

    // printf("Enter the empId to be searched");
    // scanf("%d",&eid);

    // for(i=0; i<20; i++)
    // {
    //     if(emp[i].empId == eid)
    //     {
    //         printf("Name %s\n",emp[i].name);
    //         printf("Basic pay %f\n",emp[i].bp);
    //         printf("Employee id %d\n",emp[i].empId);
    //         flag = 1;
    //         break;
    //     }
    // }
    // if(flag == 0)
    // printf("%d Employee id does not exist in record", eid);


    // for(i=0; i<1; i++)
    // {
    //     printf("Employee Id %d\n",emp[i].empId);
    //     printf("Employee Name %s\n",emp[i].name);      
    //     printf("Employee basic pay %f\n",emp[i].bp);
    // }

    // struct Employee *p1;

    // for(i=0; i<2; i++)
    // {
    //     printf("Enter empId, name and basic pay of employee%d\n",i+1);
    //     scanf("%d",(p+i)->empId);
    //     scanf("%s",(p+i)->name);      //as name is char array therefore no &
    //     scanf("%f",(p+i)->bp);
    // }

    // printf("Enter the empId to be searched");
    // scanf("%d",&eid);

    // for(i=0; i<20; i++)
    // {
    //     if(emp[i].empId == eid)
    //     {
    //         printf("Name %s\n",emp[i].name);
    //         printf("Basic pay %f\n",emp[i].bp);
    //         printf("Employee id %d\n",emp[i].empId);
    //         flag = 1;
    //         break;
    //     }
    // }
    // if(flag == 0)
    // printf("%d Employee id does not exist in record", eid);


    // for(i=0; i<1; i++)
    // {
    //     printf("Employee Id %d\n",emp[i].empId);
    //     printf("Employee Name %s\n",emp[i].name);      
    //     printf("Employee basic pay %f\n",emp[i].bp);
    // }





}


// #include <stdio.h>
// #include <string.h>

// struct Student{      // memory is not allocated here its allocated when creating the variable of struct type
//     int rno;         // variables/fields/members
//     int age;
//     char name[50];
// };
// // }s1, s2;

// int main()
// {
//     // struct Student s1;

    // printf("Enter the rollno age and name of student");
    // scanf("%d",&s1.rno);
    // scanf("%d",&s1.age);
    // scanf("%s",s1.name);

    // s1.rno=22;
    // s1.age=12;
    // strcpy(s1.name, "Arjit");

    // s2.rno=12;
    // s2.age=10;
    // strcpy(s2.name, "Arj");

    // struct Student s1 = {12,22,"ramm"};

    // struct Student *ptr = &s1;
    // printf("%d and %d name is %s",ptr->rno, (*ptr).age, ptr->name);   //. comes befores *



    // printf("%d and %d name is %s",s1.rno, s1.age, s1.name);
    // printf("\n%d and %d name is %s",s2.rno, s2.age, s2.name);
    // printf("%d and %d name is %s",ptr->rno, ptr->age, ptr->name);

    // struct Student s[3] = {
    //     {12,22,"ramm"},
    //     {11,32,"ram"},
    //     {10,2,"rm"},
    // };

    // printf("%d and %d name is %s\n",s[1].rno, s[1].age, s[1].name);
    // printf("%d and %d name is %s\n",s[0].rno, s[0].age, s[0].name);
    // printf("%d and %d name is %s",s[2].rno, s[2].age, s[2].name);


    //nested Structures

    // struct Date{
    //     int day, month, year;
    // };

    // struct Date d1;
    // printf("%d is size of struct date",sizeof(d1));

    // struct Student{
    //     int roll_no;
    //     char name[50];
    //     struct Date obj;
    // };

    // struct Student s1;

    // printf("%d is size of struct student",sizeof(s1));


    // s1.roll_no = 2;
    // strcpy(s1.name, "Saam");
    // s1.obj.day=12;
    // s1.obj.month=2;
    // s1.obj.year=2004;

    // printf("%d and name is %s and day/month/year is %d/%d/%d",s1.roll_no, s1.name, s1.obj.day, s1.obj.month, s1.obj.year);

    // typedef struct{
    //     int roll_no;
    //     int age;
    // }student;

    // student s1;   //no need to write complete struct Student s1
    // s1.age=12;
    // s1.roll_no=1;

    // printf("%d is %d years old",s1.roll_no,s1.age);

// }
