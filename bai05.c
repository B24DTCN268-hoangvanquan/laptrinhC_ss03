#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float average;
};

int main() {
    int n;
    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);

    struct Student students[n];

    for (int i = 0; i < n; i++) {
        printf("\nNhap thong tin sinh vien thu %d:\n", i + 1);
        printf("Ho ten: ");
        getchar();
        fgets(students[i].name, sizeof(students[i].name), stdin);
        size_t len = strlen(students[i].name);
        if (len > 0 && students[i].name[len - 1] == '\n') {
            students[i].name[len - 1] = '\0';
        }

        printf("Tuoi: ");
        scanf("%d", &students[i].age);
        printf("Diem trung binh: ");
        scanf("%f", &students[i].average);
    }

    printf("\nDanh sach sinh vien:\n");
    printf("+----------------------+-------+-------------------+\n");
    printf("| Ho ten               | Tuoi  | Diem trung binh   |\n");
    printf("+----------------------+-------+-------------------+\n");

    for (int i = 0; i < n; i++) {
        printf("| %-20s | %-5d | %-17.2f |\n", students[i].name, students[i].age, students[i].average);
    }

    return 0;
}
