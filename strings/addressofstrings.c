#include<stdio.h>
int main(){
char name[]="hello";
printf("address of string:%p\n",name);
printf("address of string[0]:%p\n",&name[0]);
printf("address of string:%p\n",&name);
return 0;
} 
//same address of all three bcz in arrays the address of the first element 
// is the address of all the elements so name,&name,&name[0] gives the same thing no matter what 