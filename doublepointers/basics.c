#include<stdio.h>
int main(){
int x=5;
int* px=&x;
int** ppx=&px;
printf("%d\n",x);
printf("%p\n",px);
printf("%p\n",ppx);
printf("%d\n",*px);
printf("%d\n",**ppx);
return 0;
}