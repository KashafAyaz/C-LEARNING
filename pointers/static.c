#include<stdio.h>
int *func(){
static int a=10;
return (&a);
}
int main(){
int *p;
p=func();
printf("%d\n",*p);
printf("%p",p);
return 0;
}