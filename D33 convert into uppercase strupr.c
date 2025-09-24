#include <stdio.h>
#include <string.h>
int main(){
char name[100];
printf("Enter a name to convert it into uppercase : ");
gets(name);
strupr(name);
printf("The uppercased name is: %s",name);
}
