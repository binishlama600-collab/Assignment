#include <stdio.h>

int main() {
    char line[100];
    int totalChars = 0;
    int spaces = 0;

    printf("Enter a full line of text: ");
    
   
    fgets(line, sizeof(line), stdin);

    printf("\nYou entered: %s", line);

    for (int i = 0; line[i] != '\0'; i++) {
      
        if (line[i] == '\n') continue;

        totalChars++;
        
    
        if (line[i] == ' ') {
            spaces++;
        }
    }

    printf("Total characters: %d\n", totalChars);
    printf("Total spaces: %d\n", spaces);

    return 0;
}