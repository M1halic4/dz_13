#include <stdio.h>
#include <string.h>
#include <locale.h>

int dz();

int main() {
    setlocale(LC_ALL, "RUS");

    dz();

    return 0;
}

int dz()
{
    char str[256];
    printf("Введите строку: ");

    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    if (len == 0 || str[len - 1] != '.') {
        if (len < sizeof(str) - 1) {
            str[len] = '.';
            str[len + 1] = '\0';
        }
    }

    printf("Результат: %s\n", str);
}