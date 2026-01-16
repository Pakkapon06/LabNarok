#include <stdio.h>
#include <stdlib.h>
int main() {
    int l, n;
    scanf("%d", &l);
    scanf("%d", &n);

    char word = malloc(l + 2);
    char chain = malloc(l + 2);
    char guess = malloc(l + 2);
    for (int i = 1; i <= n; i++) {
        scanf("%s", word);
        char *w = word;
        char *c = chain;

        for (char *ptr = word; *ptr != '\0'; ptr++, c++) {

        }



    }

    printf("%c", chain);
}