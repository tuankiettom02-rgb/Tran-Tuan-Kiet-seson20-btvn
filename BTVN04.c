#include <stdio.h>
#include <string.h>

#define MAX 50

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[12];
};

int main(void) {
    struct Student list[MAX];
    int n, i;

    printf("Nhap so luong sinh vien (1-%d): ", MAX);
    scanf("%d", &n);
    while (getchar() != '\n');

    if (n < 1 || n > MAX) {
        puts("So luong khong hop le.");
        return 1;
    }

    int startingId;
    printf("Nhap ID cho sinh vien dau tien: ");
    scanf("%d", &startingId);
    while (getchar() != '\n');

    for (i = 0; i < n; ++i) {
        list[i].id = startingId + i;

        printf("Nhap ten sinh vien thu %d: ", i + 1);
        fgets(list[i].name, sizeof list[i].name, stdin);
        list[i].name[strcspn(list[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &list[i].age);
        while (getchar() != '\n');

        printf("Nhap so dien thoai: ");
        fgets(list[i].phoneNumber, sizeof list[i].phoneNumber, stdin);
        list[i].phoneNumber[strcspn(list[i].phoneNumber, "\n")] = '\0';
    }

    puts("\nDanh sach sinh vien:");
    for (i = 0; i < n; ++i) {
        printf("Id: %d\n", list[i].id);
        printf("Ten: %s\n", list[i].name);
        printf("Tuoi: %d\n", list[i].age);
        printf("So dien thoai: %s\n\n", list[i].phoneNumber);
    }
    return 0;
}
