#include<stdio.h>
int main(){
int arr[3]={10,20,30};
int *p =&arr[0];
int *q=&arr[3];
printf("%ld\n",q-p);
printf("%p",(int)q-(int)p);
return 0;
}