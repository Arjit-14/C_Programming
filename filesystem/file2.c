#include <stdio.h>


struct Student{
    char name[30];
    int m1, m2, m3;
};

int main()
{

    // int i;
    // struct Student st[5];  //1 temp variable and write to file this will reduce memory block
    // FILE *ptr;


    // for(i=0; i<2; i++)
    // {
    //     printf("Enter Student%d information \n",i+1);
    //     printf("Enter the name and marks of 3 subjects\n");
    //     scanf("%s %d %d %d",st[i].name, &st[i].m1, &st[i].m2, &st[i].m3);
    // }

    // ptr = fopen("student.dat", "wb");   //any extension can be given
    
    // if(ptr == NULL)
    // {
    //     printf("File opening error");
    // }
    
    // fwrite(st, sizeof(struct Student), 5, ptr);  
    // //buffer where stored data
    // //size of
    // //no. of records
    // //ptr

    // fclose(ptr);

    FILE *ptr;
    struct Student temp;

    ptr = fopen("student.dat", "rb");

    for(int i=0; i<2; i++)
    {
        fread(&temp, sizeof(struct Student), 1, ptr);
        printf("%s %d %d %d\n",temp.name, temp.m1, temp.m2, temp.m3);
    }

    fclose(ptr);

    // for(i=0; i<2; i++)
    // {
    //     printf("Student%d information \n",i+1);
    //     scanf("%s %d %d %d",st[i].name, st[i].m1, st[i].m2, st[i].m3);
    // }


}