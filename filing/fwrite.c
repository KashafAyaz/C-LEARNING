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
struct student s={"kashaf","ayaz",113,89.91};
fp=fopen("record.txt","w");
if(fp==NULL){
printf("error in creating file\n");
exit (0);
}
fwrite(&s,sizeof(s),1,fp);
fclose(fp);
return 0;
}