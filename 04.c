#include <stdio.h>
#include <stdlib.h>
int main() {
    int l, n;
    scanf("%d", &l);
    scanf("%d", &n);

    char word = malloc(l + 2);
    char chain = malloc(l + 2);
    char guess = malloc(l + 2);
    char last_guess = malloc(l + 2);
    int stop = 0;

    scanf("%s", word);
    for (char *w = word, *lg = last_guess; *w != '\0' && *w != '\n'; w++, lg++) *lg = *w;

    for (int i = 1; i <= n; i++) {
        char *w = word;
        char *c = chain;
        int different = 0;

        scanf("%s", guess);

        for (char *ptr = guess; *ptr != '\0' && *ptr != '\n'; ptr++) different++;

        if (different <= 2 && !stop) {
            for (char *ptr = word; *ptr != '\0' && *ptr != '\n'; ptr++, c++) *c = *ptr;
        }
        else stop = 1;



    }

    if (stop) for (char *c = chain, *lg = last_guess; *c != '\0'; c++, lg++) *c = *lg;

    printf("%c", chain);
}