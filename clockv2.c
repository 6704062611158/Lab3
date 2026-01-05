#include <stdio.h>

int main() {
    int h, m, s;
    int nextMin;

    scanf("%d:%d:%d", &h, &m, &s);

    printf("Hour:%d\n", h);
    printf("Minute:%d\n", m);
    printf("second:%d\n", s);

    scanf("%d", &nextMin);
    printf("Next minutes:%d\n", nextMin);

    m += nextMin;

    h += m / 60;
    m = m % 60;

    h = h % 24;

    printf("Hour:%d\n", h);
    printf("Minute:%d\n", m);
    printf("second:%d\n", s);

    return 0;
}
