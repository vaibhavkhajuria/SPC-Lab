#include <stdio.h>
int main()
{
    char ch;
    int n;
    // Check Vowel or Consonant
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch(ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant\n");
    }
    // Check Positive, Negative or Zero
    printf("Enter a number: ");
    scanf("%d", &n);
    switch(n > 0 ? 1 : (n < 0 ? -1 : 0))
    {
        case 1: printf("Positive Number"); break;
        case -1: printf("Negative Number"); break;
        case 0: printf("Zero"); break;
    }
    return 0;
}
