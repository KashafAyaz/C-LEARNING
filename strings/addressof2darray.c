#include<stdio.h>
int main(){
char name[4][10]={"reeba","boba","manal","zim"};
printf("address of the array:%p\n",name);
printf("address of the string[1]:%p\n",name[0]);
printf("address of the string[2]:%p\n",name[1]);
printf("address of the string[3]:%p\n",name[2]);
return 0;
}
//to print the address of the 2d array you just need to write the first index not both like[0][1] just write [0]