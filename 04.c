#include <stdio.h>
#include <stdlib.h>
int main() {
    int l, n;
    scanf("%d", &l);
    scanf("%d", &n);
    // printf("%d %d", l, n);
    char *word = (char *)malloc(l + 3);
    char *chain = (char *)malloc(l + 3);
    char *last_guess = (char *)malloc(l + 2);
    int stop = 1;
    // fgets(word, l + 2, stdin);
    scanf("%s", word);
    getchar();
    char *lg = last_guess;
    for (char *w = word; *w != '\0' && *w != '\n'; w++, lg++) *lg = *w;
    *lg = '\0';
    // printf("%s", lg);

    for (int i = 1; i < n; i++) {
        int incorrect = 0;
        char *guess = (char *)malloc(l + 2);
        char *c = chain;
        // fgets(guess, l + 2, stdin);
        scanf("%s", guess);

        for (char *ptr = guess, *l = last_guess; *ptr != '\0' && *ptr != '\n'; ptr++, l++) {
            if (*ptr != *l) incorrect++;
            *l = *ptr;
        }
        
        // printf("%d %d\n",i , incorrect);
        if (incorrect <= 2 && stop) {
            for (char *ptr = guess; *ptr != '\0' ; ptr++) *c++ = *ptr;
            // printf("%c", *c);
            *c = '\0';
        }
        else {
            stop = 0;
            // printf("stop\n");
        }
        // printf("-%s\n", word);

        free(guess);
    }

    if (stop) {
        for (char *c = chain, *w = word; *w != '\0' && *w != '\n'; w++, c++) *c = *w;
    }

    printf("%s", chain);
    free(word);
    free(chain);
}