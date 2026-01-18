#include <stdio.h>

int sequence_calc(int n) {
    int wynik = 0;
    if(n < 0) return -1;
    if(n == 0) return 0;
    else if(n % 3 == 0) {
        wynik = sequence_calc(n/3) + 1;
    }
    else if(n % 3 == 1) {
        wynik =  sequence_calc(n-1) * 2;
    }
    else if(n % 3 == 2) {
        wynik = sequence_calc(n-2) + 1;
    }

    return wynik;
}

int main(void) {
    int n = 0;
    printf("Podaj liczbe n: ");
    scanf("%d", &n);

    int wynik = sequence_calc(n);
    printf("%d", wynik);

    return 0;
}
