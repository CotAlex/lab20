/*Леднёв Алексей Алексеевич
ПИ 1-1
Самостоятельная работа*/

#include <stdio.h>

int main(void) {
    FILE *f = fopen("numbers.txt", "r");
    if (f == NULL) {
        printf("Open error\n");
        return 1;
    }
    int x, status, count = 0;
    int max = 0;
    while ((status = fscanf(f, "%d", &x)) == 1) {
        if (x < -1000 || x > 1000 || count == 100) {
            printf("Range or size error\n");
            fclose(f);
            return 1;
        }
        if (count == 0 || x > max) max = x;
        count++;
    }
    int bad = (status != EOF || ferror(f));
    if (fclose(f) != 0) bad = 1;
    if (bad) {
        printf("Read error\n");
        return 1;
    }
    if (count == 0) {
        printf("No data\n");
        return 0;
    }
    printf("Max=%d\n", max);
    return 0;
}
