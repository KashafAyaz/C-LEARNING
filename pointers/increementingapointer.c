#include<stdio.h>
int main(){
int a=8;
float b=7.5;
char c='a';
int *x=&a;
float *y=&b;
char *z=&c;
printf("a=%p\nb=%p\nc=%p\n",x,y,z);
x++,y++,z++;
printf("a=%p\nb=%p\nc=%p\n",x,y,z);
return 0;
}