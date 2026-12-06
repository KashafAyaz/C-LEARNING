#include<stdio.h>
#include<stdlib.h>
int main(){
FILE*fp;
struct student{
char name[80];
char fname[80];
int rollno;
float per;
};
struct student s;
fp=fopen("record.txt","r");
if(fp==NULL){
printf("error in creating file\n");
exit (0);
}
fread(&s,sizeof(s),1,fp);
printf("\n Name: %s \n FName: %s\n Rollno: %d \n Percentage: %f \n", s.name, s.fname, s.rollno, s.per);
fclose(fp);
return 0;
}