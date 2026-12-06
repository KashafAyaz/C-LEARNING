#include<stdio.h>
int main(){
char arr[]="Ahmed";
char *name="Ahmed";
printf("%s\n",arr);
printf("%s\n",name);
name++;
printf("%s",name);
return 0;
}