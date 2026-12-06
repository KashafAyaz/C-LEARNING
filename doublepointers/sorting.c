#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void sort(char **, int);
int main() {
char **str, temp[50];
int str_count, i;
printf("Enter no. of strings: ");
scanf("%d", &str_count); // e.g. 5
str = (char **) malloc(str_count * sizeof(char *)); // 5 x 8 B = 40 B
if (str == NULL) {
printf("Alloc failed");
exit(0);
} else {
for (i = 0; i < str_count; i++) {
printf("Enter String %d: ", i + 1);
scanf("%s", temp);
*(str + i) = (char *) malloc(strlen(temp) + 1);
strcpy(*(str + i), temp);
}
sort(str, str_count);
printf("\nSorted List\n");
for (i = 0; i < str_count; i++)
printf("%s\n", *(str + i)); // fixed: notes had (str + 1)
for (i = 0; i < str_count; i++){
free(*(str + i));
free(str);
}
return 0;
}
void sort(char **str, int n) {
char *temp;
for (int out = 0; out < n - 1; out++)
for (int in = out + 1; in < n; in++)
if (strcmp(*(str + out), *(str + in)) > 0) {
temp = *(str + out);
*(str + out) = *(str + in);
*(str + in) = temp;
}
}}p