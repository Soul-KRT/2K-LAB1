#include <cstdio>
#include <cstring>
#include <locale.h>


char* my_strcat(char* dest, const char* src) {
    //конец dest
    char* p = dest;
    while (*p != '\0') {
        ++p;
    }
    // копирка src в конец dest
    while (*src != '\0') {
        *p = *src;
        ++p;
        ++src;
    }
    // завершающий ноль
    *p = '\0';
    return dest;
}

int main() {
    setlocale(LC_ALL, "Russian");
    char dest1[64] = "Hello, ";
    char dest2[64] = "Hello, ";
    const char src[] = "world!";

    // стандартная функция
    strcat_s(dest1, sizeof(dest1), src);
    my_strcat(dest2, src);

    // вывод через cstdio
    printf("Стандартная strcat: \"%s\"\n", dest1);
    printf("Моя my_strcat:      \"%s\"\n", dest2);

    return 0;
}
