#include <stdio.h>
#include <stdlib.h>
int main() {
    int l, n;
    scanf("%d", &l);
    scanf("%d", &n);

    char *word = (char *)malloc(l + 2);
    char *chain = (char *)malloc(l + 2);
    char *guess = (char *)malloc(l + 2);
    char *last_guess = (char *)malloc(l + 2);
    char *w = word, *lg = last_guess;
    int stop = 0;

    scanf("%s", word);
    // getchar();
    for (; *w != '\0' && *w != '\n'; w++) *lg++ = *w;
    *lg = '\0';
    printf("%s", last_guess);

    for (int i = 1; i <= n; i++) {
        char *c = chain;
        int different = 0;

        scanf("%s", guess);

        for (char *ptr = guess, *lg = last_guess; *ptr != '\0' && *ptr != '\n'; ptr++, lg++) if (*ptr != *lg) different++;

        if (different <= 2 && !stop) {
            for (char *ptr = lg; *ptr != '\0' && *ptr != '\n'; ptr++, c++) *c = *ptr;
            *c = '\0';
        }
        else stop = 1;
    }

    // if (stop) for (char *c = chain, *lg = last_guess; *c != '\0'; c++, lg++) *c = *lg;

    printf("%c", chain);
    free(word);
    free(chain);
    free(guess);
    free(last_guess);
}