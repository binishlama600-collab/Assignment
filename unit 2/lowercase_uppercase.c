#include <stdio.h>        // lowercase value = 97-122 ,uppercase value = 65-90
int main() {
    char ch;

    printf("Enter any character: ");
    scanf("%c", &ch);

    printf("The ASCII value of '%c' is: %d\n", ch, ch);

    if (ch >= 'a' && ch <= 'z') {
        printf("Uppercase: %c\n", ch - 32);
    } 
  
    else if (ch >= 'A' && ch <= 'Z') {
        printf("Lowercase: %c\n", ch + 32);
    } 
    else {
        printf("The character is not an alphabet letter.\n");
    }

    return 0;
}