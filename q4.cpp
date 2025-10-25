#include <stdio.h>
int main() {
    char str[100], result[100];
    int i, j = 0;

    printf("Enter a string with digits: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++) {
        if(!(str[i] >= '0' && str[i] <= '9'))
            result[j++] = str[i];
    }
    result[j] = '\0';

    printf("String without digits: %s", result);
    return 0;
}
