#include <stdio.h>
#include <ctype.h>

int main() {
    char str[] = "hello world";
    int newWord = 1;

    for (int i = 0; str[i] != '\0'; i++) {
        if (isspace(str[i])) {
            newWord = 1;
        } else {
            if (newWord && isalpha(str[i])) {
                str[i] = toupper(str[i]);
                newWord = 0;
            } else {
                newWord = 0;
            }
        }
    }

    printf("%s\n", str);
    return 0;
}
