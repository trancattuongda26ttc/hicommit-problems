#include <stdio.h>

int main() {
    int d, m, y, nn;

    scanf("%d %d %d", &d, &m, &y);

    if (m < 1 || m > 12 || d < 1 || y < 1) {
        printf("INVALID");
    }
    else {
        if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0))
            nn = 1;
        else
            nn = 0;

        if (m == 2) {
            if (nn == 1 && d <= 29)
                printf("VALID");
            else if (nn == 0 && d <= 28)
                printf("VALID");
            else
                printf("INVALID");
        }
        else if (m == 4 || m == 6 || m == 9 || m == 11) {
            if (d <= 30)
                printf("VALID");
            else
                printf("INVALID");
        }
        else {
            if (d <= 31)
                printf("VALID");
            else
                printf("INVALID");
        }
    }

    return 0;
}