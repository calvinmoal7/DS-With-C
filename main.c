#include <stdio.h>
#include <conio.h>

// Itinerary of Topics to Study
//
// - Memory management - allocating, deallocating, etc
// - Memory manipulation
// - Traditional Algorithms
// - Traditional Data Structures
// - Usefull Algorithms
// - Usefull Data Structures


void sort_selection(int input[], int n) {
    for(int i = 0; i < n - 1; i++) {
            int minIndex = i;
            int j;
            for(j = i + 1; j < n; j++) {
                if (input[j] < input[minIndex]) {
                    minIndex = j;
                }   
            }
            int temp = input[minIndex];
            input[minIndex] = input[i];
            input[i] = temp;
    }
}


void main() {


    // Experiementing with pointers
    // pointers are variables that store memory addresses
    int num = 27;
    
    int *ptr = &num; 

    int Num = *ptr;
    printf("%d %d \n", Num, (void*)ptr);

    // Why do we need pointers


    // Initializing an array (Linear Array)
    int LA[] = {1, 3, 5, 1, 6, 8, 6};

    // Insertion Operation on a linear array
    int item = 70, k = 3, n = 7;
    int i = 0, j = n;
    printf("The original array elements are :\n");
    for(i = 0; i < n; i++){
        printf("LA[%d] = %d \n", i, LA[i]);
    }

    n = n + 1;
    while(j >= k) {
        LA[j + 1] = LA[j];
        j = j - 1;
    }

    LA[k] = 70;
    printf("The array elements after insertion :\n");
    
    for(i = 0; i < n; i++) {
        printf("LA[%d] = %d \n", i, LA[i]);
    }


    // Deletion Operation on a linear array
    int LA2[] = {1, 3, 5, 7, 8};
    int o = 3, l = 5;
    int s;
    printf("The original array elements are :\n");
    for(int i = 0; i < l ; i++) {
        printf("LA2[%d] = %d \n",i , LA2[i]);
    }

    s = o;
    while(s < l) {
        LA2[s - 1] = LA2[s];
        s = s + 1;
    }
    l = l - 1;
    printf("The array elements after deletion :\n");
    for(i = 0; i < l; i++) {
        printf("LA2[%d] = %d \n",i , LA2[i]);
    }

    // Search Operation
    // You can perform a search for an array element based on its value or its index
    int arr1[] = {1, 3, 6, 5, 8};
    int num1 = 5, len1 = 5;
    int i1 = 0, j1 = 0;

    printf("The original array elements are :\n");

    for(int i = 0; i < len1; i++) {
        printf("arr1[%d] = %d \n",i , arr1[i]);    
    }

    while(j1 < len1) {
        if(arr1[j1] == num1) {
            break;
        }
        j1 = j1 + 1;
    }
    printf("Found element %d at position %d \n", num1, j1 + 1);

    // Update Operation
    // Update operation refers to updating an existing element from the array at a given index.
    int arr2[] = {1, 3, 5, 7, 8};
    int k2 = 3, n2 = 5, item2 = 10;
    int i2, j2;
    printf("The original array elements are :\n");
    for(i2 = 0; i2 < n2; i2++) {
        printf("LA[%d] = %d \n", i2, LA[i2]); 
    }

    arr2[k2 - 1] = item2;
    printf("The array elements after updation :\n"); 

    for(i2 = 0; i2 < n2; i2++) {
        printf("arr2[%d] = %d \n", i2, arr2[i2]);
    }

    // Sparse Matrix and its representations
    // A Matrix is a data object made of m rows and n columns
    // therefore it has m X n elements.
    // If most of the elements are exactly 0 (structural zeros), then it is called a sparse matrix

    // To save memory sparse matrices are not represented as entire 2D arrays,
    // Only non-zero elements are stored in triples (Rox, Column, Value) - (m, n, V-mn) 
    
    // Array representation
    // Assume 4 x 5 sparse matrix
    int sparseMatrix[4][5] =
    {
        {0, 0, 3, 0, 4},
        {0, 0, 5, 7, 0},
        {0, 0, 0, 0, 0},
        {0, 2, 6, 0, 0}
    };

    int sizeVal = 0;

    for(int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++){
            if (sparseMatrix[i][j] != 0) {
                sizeVal++;
            }
        } 
           
    }

    const int size = sizeVal;;

    int compactMatrix[3][6];
    // Making of new matrix

    int k3 = 0;

    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 5; j++) {
            if(sparseMatrix[i][j] != 0) {
                compactMatrix[0][k3] = i;
                compactMatrix[1][k3] = j;
                compactMatrix[2][k3] = sparseMatrix[i][j];
                k3++;
            }
        }
    }

    printf("\nSparse Matrix Array Representation, (m, n, Vmn) \n");
    

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < size; j++) {
            printf("%d ", compactMatrix[i][j]);

        }
        printf("\n");
    }

    //  ---       ---         
    //  | 0 0 3 0 4 |            Row     0  0  1  1  3  3 
    //  | 0 0 5 7 0 |            Column  2  4  2  3  1  2
    //  | 0 0 0 0 0 |   ===>     Value   3  4  5  7  2  6
    //  | 0 2 6 0 0 |
    //  |--       --|


//#----------------------------------------------------------------------------------------------------------------
//#----------------------------------------------------------------------------------------------------------------

    // STACK
    // A stack is an Abstract Data Type (ADT), commonly used in most
    // programming languages.
    // It is named stack as it behaves like a real-world stack e.g. - a deck of cards - a pile of plates etc.

    // ((Computers execute operations / instructions one step or instruction at a time))
    // A real world stack allows operations at one end only.
    // for example we can place or remove a card or plate from the top of the stack only 

    // Likewise, the Stack ADT allows all data operations at one end only.
    // At any given time, we can only access the top elements of a stack.
    // This feature makes it a LIFO data structure - LIFO stands for Last-In-First-Out.
    // The element that is placed / added / inserted last, is accessed first.

    // In stack terminology, Insertion Operation => Push Operation, Removal Operation => Pop Operation


    // Stack representation

    /*
    
        (Let Stack A have 8 elements)
        (Note: Remember, indexes are counted from 0)


       No. 9 |  Data Element |    No. 9 Removed |  Data Element |

              Push                      Pop
                                
                +                        -
        
        Insert Data element     Remove Data element 
        on top of the stack     from the top of the stack
                

    
       9 |  Data Element  |        |               |
       8 |  Data Element  |      8 |  Data Element |
       7 |  Data Element  |      7 |  Data Element |
       6 |  Data Element  |      6 |  Data Element |
       5 |  Data Element  |      5 |  Data Element |
       4 |  Data Element  |      4 |  Data Element |
       3 |  Data Element  |      3 |  Data Element |
       2 |  Data Element  |      2 |  Data Element |
       1 |  Data Element  |      1 |  Data Element |
    
               Stack                     Stack

    */

    int stack[5] = {3, 4, 6, 7, 0};

    stack[4] = 9;

    // int num = 27;

    int top = sizeof(stack)/sizeof(stack[0]) - 1;

    printf("\n\n\n\n %d", top);
    
    int *ptrIndex = &top; 

    // int Num = *ptr;

    // A stack can be implemented by means of an Array, Structure, Pointer
    // and Linked List

    // We will implement a stack using arrays, which makes it a fixed sized implementation
    // (A stack an be fixed sized or have a sense of dynamic resizing)

    // Basic Operations

    // -> initializing the stack 
    // -> using the stack
    // -> de-initializing the stack 

    // Primary Operations

    // A stack is used for the following two primary operations
    // push() - Storing an element on the stack is called pushing
    // pop() - removing / accessing an element from the stack

    // To use a stack efficiently its status should be checked
    // for this purpose, the following operations are available for stacks

    // peek() - get the top data element of the stack, without removing it
    // isFull() - check if status is full
    // isEmpty() - check if stack is empty

    // At all times, we have need a pointer to the last -PUSHed- data on the stack
    // as this ponter represents the top of the stack.
    // this pointer is often named top
    // the top pointer provides the top value of the stack without removing it

    // Deep dive into functions that support stack procedures

    // top is the dereferenced ptr (value) to the last element of the array -> My Guess 
    
    // int stack = {1, 2, 3, 4};

    // #########################################

    // peek() function algorithm

    // begin procedure peek
    //     return stack[top]
    // end procedure



    // implementation of the peek() function in the C programming language
   
    int peek() {
        return stack[top]; 
    }

    printf("\n %d \n", peek());

    // ##########################################

    // isFull() funtion algorithm

    // begin procedure isFull()
    // if top equals to MAXSIZE
    //     return true
    // else
    //     return false
    // endif

    // implementation of isFull function in C

    // Empty integer array elements are set to x in c

    // selection sort

    int my_array[9] = {9, 5, 3, 6, 7, 10, 4, 5, 7};

    
   
    int a_size = sizeof(my_array) / sizeof(my_array[0]);

     for(i = 0; i < a_size; i++) {
        printf("my_array[%d] = %d \n", i, my_array[i]);
    }
    printf("\n\n");

    
    int index = a_size - 1;
    int max = 0;
    int pos = 0;

   
    
    sort_selection(my_array, a_size);        
    

    for(i = 0; i < a_size; i++) {
        printf("my_array[%d] = %d \n", i, my_array[i]);
    }


    // ##########################################


    // isEmpty() function algorithm

    // begin procedure isEmpty
    //     if top less than one 
    //         return true
    //     else
    //         return false
    //     endif
    // end procedure

    int arr[11] = {8, 7, 5, 10, 11, 13, 20, 15, 19, 77, 45};

    int length = sizeof(arr) / sizeof(arr[0]);


    printf("\n\n\n\n\n");

    for(i = 0; i < length; i++) {
        printf("arr[%d] = %d \n", i, arr[i]);
    }


    int p = length - 1;
    int max_index = 0;

    for(int i = 0; i < length; i++){
        max_index = i;
        for(int j = i + 1; j < length - 1; j++) {
            if(arr[i] < arr[j]) {
                max_index = j;
            }
        }
        int temp = arr[max_index];
        arr[max_index] = arr[length - 1 - i];
        arr[] = temp;
       
       
    }

    printf("\n\n\n\n");

    for(i = 0; i < length; i++) {
        printf("arr[%d] = %d \n", i, arr[i]);
    }


    // implementation of the isEmpty() function in  C 
   
    // int isEmpty() {
    //     if(top == -1)
    //         return true;
    //     else
    //         return false;        
    // }


} 

