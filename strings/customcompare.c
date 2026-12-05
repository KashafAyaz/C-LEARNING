#include <stdio.h>
int mystrcmp(char str1[],char str2[]);
int main(){
char str1[20];
char str2[20];
printf("enter string 1: ");
scanf("%s",&str1);
printf("enter string 2: ");
scanf("%s",&str2);
int cmp;
cmp= mystrcmp(str1,str2);
if(cmp==0){
printf("both strings are equal");
}
else if(cmp>0){
printf("str1>str2");
}
else{
printf("str1<str2");
}
return 0;
}
int mystrcmp(char str1[],char str2[]){
int index=0, cmp;
do{
cmp=str1[index]-str2[index];
if(cmp!=0){
return cmp;
}
}
while(str1[index]!='\0' && str2[index++]!='\0');
return 0;
}