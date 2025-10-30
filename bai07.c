#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Nhap so nguyen co 4 chu so: ");
    scanf("%d", &n);

    if (n < 1000 || n > 9999) {
        printf("Vui long nhap so co 4 chu so.\n");
        return 1;
    }

    while (n > 0) {
        sum += n % 10; 
        n /= 10;      
    }

    printf("Tong cac chu so la: %d\n", sum);

    return 0;
}
