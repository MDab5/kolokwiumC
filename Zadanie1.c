#include <stdio.h>

int number_simulation(int n) {
    int steps = 0;
    while(n >= 10) {
        steps++;
        switch (n%10)
        {
            case 0:
            case 1:
            case 2:
            case 3:
                n += (n%10)*2;
                break;
            case 4:
            case 5:
            case 6:
                n -= 3;
                break;
            case 7:
            case 8:
            case 9:
                n /= 2;
        }
    }

    return steps;
}

int main(void) {
    int n = 0;
    printf("Podaj liczbe n: ");
    scanf("%d", &n);

    int simulation = number_simulation(n);

    printf("Wykonanu %d krokow", simulation);
    return 0;
}
