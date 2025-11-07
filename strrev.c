#include <stdio.h>

void my_rev(char *s) {
    int len = 0;
    while (s[len])  // find length
        len++;

    // reverse the string
    for (int i = 0, j = len - 1; i < j; i++, j--) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}

int main() {
    char str[] = "abhishek ladage";
    my_rev(str);
    printf("%s\n", str);
    return 0;
}
