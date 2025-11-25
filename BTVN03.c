#include <stdio.h>
#include <string.h>

#define MAX 5

struct Student {
    char name[50];
    int age;
    char phoneNumber[12];
};

int main(void) {
	int i;
    struct Student list[MAX];
    for (i = 0; i < MAX; ++i) {
        printf("Moi ban nhap vao ten sinh vien thu %d: ", i + 1);
        fgets(list[i].name, sizeof list[i].name, stdin);
        list[i].name[strcspn(list[i].name, "\n")] = '\0';

        printf("Moi ban nhap vao tuoi: ");
        scanf("%d", &list[i].age);
        while (getchar() != '\n'); // xoa \n con lai

        printf("Moi ban nhap vao so dien thoai: ");
        fgets(list[i].phoneNumber, sizeof list[i].phoneNumber, stdin);
        list[i].phoneNumber[strcspn(list[i].phoneNumber, "\n")] = '\0';
    }

    puts("\nDanh sach sinh vien:");
    for (i = 0; i < MAX; ++i) {
        printf("- Ten: %s\n", list[i].name);
        printf("  Tuoi: %d\n", list[i].age);
        printf("  So dien thoai: %s\n\n", list[i].phoneNumber);
    }
    return 0;
}
