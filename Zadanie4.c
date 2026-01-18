#include <stdio.h>

void matrix_transform(const int src[5][5], int dest[5][5]) {
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            int sum = 0;
            int count = 0;

            if(i > 0) {sum += src[i-1][j]; count++;}
            if(j > 0) {sum += src[i][j-1]; count++;}
            if(j < 4) {sum += src[i][j+1]; count++;}
            if(i < 4) {sum += src[i+1][j]; count++;}

            int avg = sum / count;

            int greater = 1;
            if(i > 0 && src[i][j] <= src[i-1][j]) greater = 0;
            if(i < 4 && src[i][j] <= src[i+1][j]) greater = 0;
            if(j > 0 && src[i][j] <= src[i][j-1]) greater = 0;
            if(j < 4 && src[i][j] <= src[i][j+1]) greater = 0;

            if(greater) {   
                dest[i][j] = 1;
            }
            else if(src[i][j] < avg) {
                dest[i][j] = -1;
            }
            else dest[i][j] = 0;
        }
    }
}

int main(void) {
    int src[5][5];
    int dest[5][5];

    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5;j++) {
            scanf("%d", &src[i][j]);
        }
    }

    matrix_transform(src, dest);

    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            printf("%d ", dest[i][j]);
        }
        printf("\n");
    }
    return 0;
}
