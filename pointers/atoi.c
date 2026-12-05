#include<stdio.h>
#include<stdlib.h>
void *func(){
static int x;
static char str[20];
printf("enter a string:");
scanf("%s",str);
x=atoi(str);
return(&x);
}
int main(){
int *p;
p=func();
printf("%d\n",*p);
printf("%p\n",p);
return 0;
}
