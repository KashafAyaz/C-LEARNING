#include<stdio.h>
#include<stdlib.h>
int main(){
FILE*fp;
char name[80]="Kashaf";
int rollno=113;
float per=89.91;
fp=fopen("formatted.txt","w");
if(fp==NULL){
printf("error in creating file\n");
exit (0);
}
fprintf(fp,"%s, %d, %f",name,rollno,per);
fclose(fp);
return 0;
}