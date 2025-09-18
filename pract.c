#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    // char str[20];
    // printf("enter any string\n");
    // scanf("%s",str); //does not take words after space
    // fgets(str1, sizeof(str1), stdin); //takes more than 1 word as input but add 1 \n character


    // printf("String is %s\n",str);

    //1. calculating length of tsring
    // printf("Length of the sring is %d",strlen(str));  


    //2. reversing a string
    // char str3[40] = "bye hello";
    // int len = strlen(str3);
    // for(int i=len-1; i>=0; i--)
    // {
    //     printf("%c", str3[i]);
    // }

    //3. count vowels in sentence
    // char name[40] = "tata bye";
    // int c=0;

    // for(int i=0; name[i]!='\0'; i++)
    // {
    //     if(name[i]=='a'||name[i]=='e'||name[i]=='i'||name[i]=='o'||name[i]=='u' ||name[i]=='A'||name[i]=='E'||name[i]=='I'||name[i]=='O'||name[i]=='U')
    //     ++c;
    // }

    // printf("%d",c);

    //4. Comparing 2 strings
    //0 -> equal
    //val > 0 (s1 > s2)
    //val < 0 (s1 < s2)

    // char s1[20],s2[20];

    // printf("Enter first word: ");
    // scanf("%s", s1);

    // printf("Enter second word: ");
    // scanf("%s", s2);

    // if(strcmp(s1,s2)==0)
    // printf("Equal");

    // else if(strcmp(s1,s2)>0)
    // printf("%s > %s",s1,s2);

    // else if(strcmp(s1,s2)<0)
    // printf("%s < %s",s1,s2);


    //5. count words in a sentence

    char str[20];
    int c=0;

    printf("Enter a sentence\n");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';


    // for(int i=0; str[i]!='\0'; i++)
    // {
    //     if(isspace(str[i]))
    //     ++c;
    // }

    const *word = strtok(str," ");

    while(word!=NULL)
    {
        ++c;

        printf("%s",word);

        strtok
    }

    printf("%d",c);

}