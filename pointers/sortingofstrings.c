#include<stdio.h>
#include<string.h>
void sort(char *list[]);
int main(){
char *list[5]={"boba","zim","manal","reeba","vizz"};
sort(list);
for(int i=0;i<5;i++){
printf("%s\n",list[i]);
}
return 0;
}
void sort(char *list[]){
int temp;
for(int out =0;out<4;out++){
for(int in=out+1;in<5;in++){
if(strcmp(list[out],list[in])>0){
temp=list[out];
list[out]=list[in];
list[in]= temp;
}
}
}
}
