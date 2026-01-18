#include <stdio.h>

int calculate_score(const char *str) {
    int multiplier = 1;
    int sum = 0;

    while(*str) {
        if(*str >= 'a' && *str <= 'z') {
            sum += *str * multiplier;
        }
        else if(*str >= '0' && *str <= '9') {
            multiplier *= -1;
        }
        else if(*str >= 'A' && *str <= 'Z') {
            sum = 0;
        }    
        str++;
    }

    return sum;
}

int main(void) {
    char str[20];
    scanf("%s", str);

    int sum = calculate_score(str);

    printf("%d", sum);

    return 0;
}
