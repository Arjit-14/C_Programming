//pointers address

// memory segregated in to 3 parts for code exec
// code - code of program
// heap - pointer here
// stack - int x = 10; 4 bytes here

//value associated with variables - l(left side) value  - address and r value - 10
//x=10 ; 10 = r value; x = l value
//pointer's r value will be l value of another variable

// #include <stdio.h>
// #include <stdlib.h>

// int main()
// {
//     // int a=5, b=10;
//     // int *p1, *p2; //can store address of integer type
    
//     // printf("%d\n",a);
//     // printf("%p\n",&a);

//     // p1=&a;
//     // printf("%p\n",p1);
//     // printf("%d\n",*p1);  //dereferencing operator
//     // printf("%p\n",&p1);
//     // printf("%d\n",sizeof(p1));  //stores address 8 bytes of memory => 2 raise to 8 = 264. irrespective of any data types pointer is pointing to  its 8 bytes
//     // printf("%d\n",sizeof(*p1));


//     // int arr[3] = {1,2,3};
//     // int *p = arr;
//     // printf("%d\n",p);
//     // printf("%d\n",arr);   //pointer to first element
//     // printf("%d\n",arr[0]);
//     // printf("%d\n",&arr);  //pointer to first element but convey whole array block address 
//     // printf("%d",(p+1));
//     // printf("%d\n",(p[1]));
//     // printf("%d",(arr[2]));
//     // printf("%d",*(p+1));

//     // free(p);

// }


// #include <stdio.h>
// #include <stdlib.h>
// int main()
// {
//     //MEMORY ALLOCATION
//     //memory allocated from heap area
//     // int arr[3] = {11,2,44};  //static memory allocation need to fix size at the time of defining. cannot change at compile time
//     //dynamic memory allocation - take memory allocation decision at time of runtime 
//     //no memory wastage
//     //can extend size of array if heap permits
//     //more fast as pointers as directly go to address

//     int n;
//     int *p;
//     int i;
//     printf("Enter the size");
//     scanf("%d",&n);
//     p = (int *)malloc(n * sizeof(int));  //since void* therefore need to typecast  //defined memory //in heap area memory block will be created

//     //may be heap area not have enough space
//     if(p == NULL)
//     {
//         printf("\n OUT OF MEMORY");
//         return 0;
//     }

//     else
//     {
//         for(i=0; i<n; i++)
//         {
//             printf("\nEnter marks %d: ",i+1);
//             scanf("%d",(p+i));
//         }

//         for(i=0; i<n; i++)
//         {
//             // printf("\nMarks are %d",p[i]);
//             printf("\nMarks are %d: ",*(p+i));
//         }
//     }
// }


// code 
// heap - get space here int a[5] // 20 bytes reserved here. need to release this memory. free(ptr)
// java has default garbage collection
// whenever creating dynamic memory release it 
// stack - int *ptr = a. stack will be automatically released bcoz lifo

// #include <stdio.h>
// #include <stdlib.h>

// int main()
// {
//     // dda are stored in single row or column format in memory
//     // int arr[3][3], i, j ;
//     // int *p = arr;

//     // p + (i * no_of_col) + j   //to loop through address of each element

//     // for(i=0; i<3; i++)
//     // {
//     //     for(j=0; j<3; j++)
//     //     {

//     //     }
//     // }

//     int r, c, i, j;
//     printf("Enter the number of rows and columns");
//     scanf("%d",&r);
//     scanf("%d",&c);

//     int *p;

//     // p = (int *) malloc(r*c*sizeof(int));
//     p = (int *) calloc(r*c, sizeof(int));

//     if(p == NULL)
//     {
//         printf("\n No memory");
//         return 0;
//     }

// else
//  {
//     for(i=0; i<r; i++)
//     {
//         for(j=0; j<c; j++)
//         {
//             printf("Enter number row%d and column%d\n",i,j);
//             scanf("%d",p+(i*c)+j);
//         }
//     }

//     for(i=0; i<r; i++)
//     {
//         for(j=0; j<c; j++)
//         {
//             printf("%d ",*(p+(i*c)+j));
//         }
//         printf("\n");
//     }

//     free(p);
//     p=NULL;

//  }

// }

// calloc - array initialised to 0, integers → 0, chars → '\0', floats → 0.0 , (no.of elments, sizeof). slower than malloc due to initialisation
//contiguous allocation

// malloc - array will not be initialised. total bytes - 1 argument
//memory allocation

// realloc - whenever wanted to extend the dynamic size more
//resize allocation
// Increases size → keeps existing data, extra space uninitialized
// Decreases size → keeps only first new_size bytes
// May move memory to a new address (so always reassign)
// int *p = malloc(5 * sizeof(int));
// p = realloc(p, 10 * sizeof(int));
// Key points:
// If ptr is NULL → works like malloc()
// If new_size is 0 → works like free()
// Always store the result in a temporary pointer to avoid losing data if realloc() fails.

//malloc initialise to garabage value. not resize but allocate. fast malloc(n*sizeof(int))
//calloc initialises to zero allocate but not resize. slower calloc(n, sizeof(int))
//realloc allocates(resizes) new part uninitialised resize realloc(p, n*sizeof(int))


// courses //students array of array
// courses //applicant array of pointer
// no. of courses //students pointer of array
// no. of courses //no. of students pointer of pointer


// #include <stdio.h>
// #include <stdlib.h>

// int main()
// {
//     int *arr = NULL;

//     int size =0, num;

//     printf("Enter numbers (-1 to stop):\n");

//     while(1)
//     {
//         printf("Enter any number\n");
//         scanf("%d",&num);

//         if(num == -1)
//         break;

//         int *temp = realloc(arr, (size+1) * sizeof(int)); //on reallocation give new memory, same memory updated or null. if null comes then arr address may be lost data leak therefore to avoid store in temp. temp is pointing only to address its just a variable memory is freed on free(arr)

//         if(temp == NULL)
//         {
//             printf("Memory allocation failed\n");
//             free(arr);
//             return 0;
//         }

//         arr = temp;
//         arr[size] = num;
//         size++;
//     }

//     for(int i=0; i<size; i++)
//     {
//         printf("%d ",arr[i]);
//     }

//     free(arr);

//     return 0;
// }