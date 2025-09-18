// #include <stdio.h>

// int main()
// {
//     FILE *ptr;

//     // ptr = fopen("pract.txt", "r");

//     // char arr[40];
//     // while(fscanf(ptr, "%s", arr)!=EOF)
//     // printf("%s ",arr);

//     // fclose(ptr);

//     ptr = fopen("pract.txt", "w");

//     char nm[10];
//     int m1, m2, m3, tot;

//     for(int i=0; i<2; i++)
//     {
//         printf("Enter name and marks of 3 subject");
//         scanf("%s", nm);
//         scanf("%d %d %d",&m1,&m2, &m3);
//         tot = m1 + m2 + m3;
//         fprintf(ptr, "%s %d  %d  %d  %d\n",nm, m1, m2, m3, tot);
//     }
//     // fprintf(ptr, "bb    22  33  44\n");
//     // fprintf(ptr, "cc    22  33  44\n");
//     // fprintf(ptr, "dd    22  33  44\n");
//     // fprintf(ptr, "ee    22  33  44\n");


//     fclose(ptr);

//     ptr = fopen("pract.txt", "r");

//     char line[200];
//     while(fgets(line, sizeof(line), ptr)!=NULL)
//     printf("%s",line);

//     fclose(ptr);
// }

#include <stdio.h>

int main()
{
    FILE *ptr;

    ptr = fopen("pract.txt", "r");

    char arr[100];
    // while(fscanf(ptr, "%s", arr)!=EOF)

    // while(fgets(arr, sizeof(arr), ptr)!=NULL)
    // printf("%s",arr);

    char nm[20];
    int m1, m2, m3, tot;

    while(fscanf(ptr, "%s %d %d %d %d",nm, &m1, &m2, &m3, &tot)==5)
    printf("%s %d %d %d %d \n",nm, m1, m2, m3, tot);

    fclose(ptr);

    return 0;
}