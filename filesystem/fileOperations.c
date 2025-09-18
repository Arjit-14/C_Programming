#include <stdio.h>

int main()
{

    FILE *ptr;  //ptr is pointer to FILE type

    // typedef struct _iofile
    // {

    // }FILE;
    // _iofile- is predefined variable reserved for internal use therefore _


    //open a file
    // fopen(fileName, mode)
    // ptr = fopen("a.txt", "r");
    ptr = fopen("e.txt", "w");

    // file modes in c
    //r - read. err if not exist
    //w - write. create new file if not else overwrite
    //a - append. create new file if not add at end
    // r+ - read and write. err if not exists
    // w+ - read and write. create new if not exists
    // a+ - append and read.create new if not exists
    
    // rb -
    // wb - 
    // ab - 
    // rb+ - 
    // wb+ - 
    // ab+ - 


    if(ptr == NULL)
    {
        printf("File does not exist or no mem");
        return 0;
    }



    // fprintf
    // print data to file change from console to file
    fprintf(ptr, "Hello world\n");
    fprintf(ptr, "bye\n");

    fclose(ptr);
    
    // fscanf
    // read data from file change from keyboard to file
    
    char arr[50];
    
    ptr = fopen("e.txt", "r");
    
    // fscanf(ptr, "%s", arr);  // shown 1 word

    while(fscanf(ptr, "%s", arr)!=EOF)  //shows whole sentence
    printf("%s", arr);    


    fclose(ptr);

    return 0;
}