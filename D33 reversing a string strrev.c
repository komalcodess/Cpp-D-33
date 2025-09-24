#include <stdio.h>
#include <string.h>
int main(){
char koms[100];
printf("Enter any string: ");
gets(koms);

strrev(koms);
printf("The reversed string is: %s",koms);
}
