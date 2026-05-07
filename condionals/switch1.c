#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    // Outer if: check if character is a letter
    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        // Nested if for capital letters
        if (ch >= 'A' && ch <= 'Z') {
            // Check for capital vowel
            if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                printf("Character is a CAPITAL AND VOWEL.\n");
            } else {
                printf("Character is a CAPITAL AND CONSONANT.\n");
            }
        }
        // Nested else for small letters
        else {
            // Check for small vowel
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                printf("Character is a SMALL AND VOWEL.\n");
            } else {
                printf("Character is a SMALL AND CONSONANT.\n");
            }
        }
    } else {
        printf("The character is not an alphabet letter.\n");
    }

    return 0;
}
