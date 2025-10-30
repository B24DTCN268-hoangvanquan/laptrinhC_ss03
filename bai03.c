#include <stdio.h>
#include <math.h>

int main() {
    float r, perimeter, area;

    printf("Nhap ban kinh hinh tron: ");
    scanf("%f", &r);

    perimeter = 2 * M_PI * r;
    area = M_PI * r * r;

    printf("Chu vi = %.2f\n", perimeter);
    printf("Dien tich = %.2f\n", area);

    return 0;
}
