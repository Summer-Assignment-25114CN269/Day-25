#include <stdio.h>
#include <string.h>

void findCommonChars(const char *str1, const char *str2) {
    int count[256] = {0}; 
    int i, len2 = strlen(str2);

    for (i = 0; str1[i] != '\0'; i++) {
        count[(unsigned char)str1[i]]++;
    }

    printf("Common characters: ");
    for (i = 0; i < len2; i++) {
        unsigned char c = str2[i];
        if (count[c] > 0) {
            printf("%c", c);
            count[c]--;
        }
    }
    printf("\n");
}

int main() {
    char str1[] = "geeksforgeeks";
    char str2[] = "practiceforgeeks";
    
    findCommonChars(str1, str2);
    return 0;
}   