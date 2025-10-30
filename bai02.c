#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    printf("Nhap nhiet do (Celsius): ");
    scanf("%f", &celsius);

    fahrenheit = celsius * 9 / 5 + 32;

    printf("Nhiet do tuong ung (Fahrenheit): %.2f°F\n", fahrenheit);

    return 0;
}
