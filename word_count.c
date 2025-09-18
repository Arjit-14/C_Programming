// //wap to enter a text in c and print the number of words in the text arrange the words in alphabetical order

// #include <stdio.h>
// #include <string.h>

// int main()
// {
//     // char ch[50], ch1[50], ch2,  i;

//     // printf("Input any string\n");

//     // scanf("%s",ch1);     //1 word
//     // printf("%s",ch1);

//     // fgets(ch,50,stdin);  //include newline at end
//     // printf("%s",ch);

//     // char ch5[30] = {'h','e','l','\0'};
//     // printf("%s",ch5);

//     // char ch4[30] = {'h','i','l'};  //works if add adiitional space take it as \0
//     // printf("%s",ch4);
//     // printf("%d",strlen(ch4));

//     // char name[] = "hello";
//     // printf("%s",name);

//     // char name[4] = {'h','e','l','\0'};
//     // char name[4] = {'h','e','l'};
//     // char name[2] = {'h'};  //works bcoz size mentioned and null taken for blank spaces and its \0
//     // printf("%s",name);

//     // char nm[]={'h','e','l'};  //error as no fixed size therefore cannot take \0
//     // printf("%s",nm);
//     // printf("\n%d",strlen(nm));

//     // char ch1[10], ch2[10], i=0, ch;
//     // char ch2= {'h','e','l','o', ' ', 'a','\0'};
//     // printf("%s",ch2);

//     // while((ch = getchar())!= '\n')
//     // {
//     //     ch1[i] = ch;
//     //     i++;
//     // }
//     // ch1[i] = '\0';
//     // printf("%s",ch1);
    

//     char str[12] = "hi baby";
//     // char str2[8];
//     char str3[3] = "he";

//     // printf("%d\n",strlen(str));   //excluding \0

//     // strcpy(str2, str);
//     // printf("%s", str2);

//     // printf("%s",strcat(str,str3));

//     // int val = strcmp(str3, str);   //strings are not compared with == as they will take then address rather they are compared using strcmp
//     // int val = strcmp(str, str3);
//     // printf("%d",val);

//     char *p = strchr(str, 'b');
//     printf("%c",p);
    

    
//     // strncpy(ch2,ch, 5);


//     // strncat(ch1,ch,2);


//     // strncmp(ch,ch1,2);
// }

    
#include <stdio.h>
#include <string.h>

int main()
{
    int i=0, l, j=0;
    char str[50],ch, w[50];
    printf("Enter any string");
    fgets(str, 50, stdin);

    l = strlen(str);

    while(i<l && str[i]!='\0')
    {
        ch = str[i];
        if(ch!=' ')
        {
            w[j++]=ch;
        }

        else
        {
            w[j]='\0';

            printf("%s\n",w);

            j=0;
        }

        i++;

    }
}