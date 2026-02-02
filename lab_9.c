#include <stdio.h>
#define MAX 25

int main() {
    int array_1[MAX], array_2[MAX], array_3[MAX];
    int frst, scnd, thrd = 0, i, isDuplicate;

    printf("Введіть елементи першого масиву (25 чисел):\n");
    for (i = 0; i < MAX; i++) {
        if (scanf("%d", &array_1[i]) != 1) {
            printf("Помилка введення. Введіть тільки числа.\n");
            return 1;
        }
    }

    printf("Введіть елементи другого масиву (25 чисел):\n");
    for (i = 0; i < MAX; i++) {
        if (scanf("%d", &array_2[i]) != 1) {
            printf("Помилка введення. Введіть тільки числа.\n");
            return 1;
        }
    }

    for (frst = 0; frst < MAX; frst++) {
        for (scnd = 0; scnd < MAX; scnd++) {
            if (array_1[frst] == array_2[scnd]) {
                isDuplicate = 0;
                for (i = 0; i < thrd; i++) {
                    if (array_3[i] == array_1[frst]) {
                        isDuplicate = 1;
                        break;
                    }
                }
                if (!isDuplicate) {
                    array_3[thrd] = array_1[frst];
                    thrd++;
                }
                break;
            }
        }
    }

    if (thrd == 0) {
        printf("Спільних елементів не знайдено.\n");
    } else {
        printf("Спільні елементи: ");
        for (i = 0; i < thrd; i++) {
            printf("%d ", array_3[i]);
        }
        printf("\n");
    }

    return 0;
}
