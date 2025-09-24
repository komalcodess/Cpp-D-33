#include <stdio.h>
#include <string.h>
int main(){
    char hi[100], hello[100];
    printf("Enter first string: ");
    gets(hi);
    printf("Enter second string: ");
    gets(hello);

    strcat(hi, hello);
    printf("Concatenated string = %s\n", hi
           );

    return 0;
}
