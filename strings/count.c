#include <stdio.h>
void getstr(char str[]);
int my_strlen(char str[]);
int main() {
    char str[50];
    printf("Enter a string: ");
    getstr(str);
    printf("String entered: %s\n", str);
    printf("Length of string: %d\n", my_strlen(str));
    return 0;
}
void getstr(char str[]) {
    int i = 0;
    do {
        scanf("%c", &str[i]);
    } while (str[i++] != '\n');
    str[i - 1] = '\0';   // Overwrite '\n' with null terminator
}
int my_strlen(char str[]) {
    int count = 0;
    while (str[count] != '\0') {
        count++;
    }
    return count;
}
