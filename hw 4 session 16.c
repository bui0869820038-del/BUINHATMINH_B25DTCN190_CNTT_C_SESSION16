#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "HelloWorld";
    char ch;
    if (scanf("%c", &ch) != 1) return 0;

    int count = 0;
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == ch) count++;
    }

    printf("%d\n", count);
    return 0;
}
