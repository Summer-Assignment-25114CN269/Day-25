#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int compare_length(const void *a, const void *b) {
    size_t len_a = strlen((const char *)a);
    size_t len_b = strlen((const char *)b);
    return (len_a > len_b) - (len_a < len_b);
}

int main() {
    char *words[] = {"congratulation", "effervescent", "guarantee", "kite", "strawberry"};
    int n = sizeof(words) / sizeof(words[0]);

    qsort(words, n, sizeof(char *), compare_length);

    printf("Words sorted by length:\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", words[i]);
    }

    return 0;
}   