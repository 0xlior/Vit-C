#include <stdio.h>

struct distance {
    int feet;
    float inch;
} d1, d2, sum;

void calculate(struct distance a1, struct distance a2) {
    sum.feet = a1.feet + a2.feet;
    sum.inch = a1.inch + a2.inch;
    if (sum.inch > 12) {
        sum.feet++;
        sum.inch = sum.inch - 12;
    }
    printf("%d feet %.1f inch\n", sum.feet, sum.inch);
}

int main() {
    printf("enter feet:");
    scanf("%d", &d1.feet);
    printf("enter inch:");
    scanf("%f", &d1.inch);
    printf("enter feet:");
    scanf("%d", &d2.feet);
    printf("enter inch:");
    scanf("%f", &d2.inch);
    calculate(d1, d2);
    return 0;
}
