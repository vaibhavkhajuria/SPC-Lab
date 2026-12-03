#include <stdio.h>
#include <string.h>

void reverse(char s[])
{
    int i, j;
    for (i = 0, j = (int)strlen(s) - 1; i < j; i++, j--) {
        char t = s[i];
        s[i] = s[j];
        s[j] = t;
    }
}
int main()
{
    char a[100], b[50], c[100];
    int ch;

    do {
        printf("\n1.Length 2.Concat 3.Copy ");
        printf("4.Compare 5.Reverse 6.Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &ch) != 1)
            break;
        if (ch >= 1 && ch <= 5) {
            printf("Enter string: ");
            scanf("%49s", a);
        }
        if (ch == 2 || ch == 4) {
            printf("Enter second string: ");
            scanf("%49s", b);
        }
        switch (ch) {
            case 1: printf("Length = %zu\n", strlen(a)); break;
            case 2: strcat(a, b); printf("Result = %s\n", a); break;
            case 3: strcpy(c, a); printf("Copied = %s\n", c); break;
            case 4:
                if (strcmp(a, b) == 0)
                    printf("Equal\n");
                else
                    printf("Not equal\n");
                break;
            case 5: reverse(a); printf("Reversed = %s\n", a); break;
            case 6: printf("Exiting...\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (ch != 6);
    return 0;
}
