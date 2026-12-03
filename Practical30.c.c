#include <stdio.h>
#include <string.h>
 
void reverseString(char s[]) {
    int i, j;
    char temp;
    for (i=0, j=(int)strlen(s)-1; i<j; i++, j--) {
        temp=s[i]; s[i]=s[j]; s[j]=temp;
    }
}
 
int main(void) {
    char first[100], second[100], copy[100];
    int choice;
 
    printf("Enter first string (one word): ");
    scanf("%99s", first);
    printf("Enter second string (one word): ");
    scanf("%99s", second);
 
    do {
        printf("\n1.Length 2.Concatenate 3.Copy 4.Compare 5.Reverse 0.Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Length = %zu\n", strlen(first)); break;
            case 2:
                if (strlen(first)+strlen(second) < sizeof(first)) {
                    strcat(first, second);
                    printf("Concatenated = %s\n", first);
                } else printf("Not enough space\n");
                break;
            case 3:
                strcpy(copy, first);
                printf("Copied string = %s\n", copy); break;
            case 4:
                printf("strcmp result = %d\n", strcmp(first, second)); break;
            case 5:
                reverseString(first);
                printf("Reversed = %s\n", first); break;
            case 0:
                printf("Exit\n"); break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 0);
    return 0;
}
