#include <stdio.h>

int main() {
    int n, reversed = 0;

    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    if (n < 1000 || n > 9999) {
        printf("Vui long nhap dung so co 4 chu so.\n");
        return 1;
    }

    while (n > 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }

    printf("So nghich dao la: %d\n", reversed);

    return 0;
}
