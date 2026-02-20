#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    //2D character array containing five words
    char words[100][100]={"one","two","three","four","five"};

    //Print the fourth element (index 3)
    printf("Fourth element of my array %s\n",words[3]);

    //Print the third character of the fourth element (index [3][2])
    printf("Third character of the fourth element of the array %c",words[3][2]);

    return 0;
}
