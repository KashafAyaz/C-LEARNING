#include<stdio.h>
int main(){
char namelist[3][10];
for(int i=0;i<3;i++){
printf("enter name:");
scanf("%s",&namelist[i]);
}
for(int i=0;i<3;i++){
printf("name:%s\n",namelist[i]);
printf("address:%p\n",&namelist[i]);
}
return 0;
}