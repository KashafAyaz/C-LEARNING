#include<stdio.h>
#include<stdlib.h>
int main(){
FILE*fp;
char name[80];
int rollno;
float per;
fp=fopen("formatted.txt","r");
if(fp==NULL){
printf("error in creating file\n");
exit (0);
}
while(((fscanf(fp,"%s, %d, %f",name,rollno,per)))!=EOF);
printf("%s\n%d\n%f\n",name,rollno,per);
fclose(fp);
return 0;
}