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
    int n, i;
    int flag = 0;
	struct Student students [MAX] = {
		
		{1, "Chu Gia Huy", 18, "0367881072"},
		{2, "Nguyen Viet Hieu", 19, "0863196723"},
		{3, "Tran Giang Long", 20, "0839066886"},
		{4, "Nguyen Van A", 21, "0987776654"},
		{5, "Hoang Thi B", 22, "0123456743"},
	};
	
 	int count = 5;

    int targetId;
    printf("Nhap ID can sua: ");
    scanf("%d", &targetId);
    while (getchar() != '\n');

    int found = -1;
    for (i = 0; i < count; ++i) {
        if (students[i].id == targetId) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        puts("Khong tim thay sinh vien theo ID.");
    } else {
        printf("Nhap ten moi: ");
        fgets(students[found].name, sizeof students[found].name, stdin);
        students[found].name[strcspn(students[found].name, "\n")] = '\0';

        printf("Nhap tuoi moi: ");
        scanf("%d", &students[found].age);
        while (getchar() != '\n');

        printf("Da cap nhat thong tin.");
    }

    printf("\nDanh sach sinh vien:\n");
    for (i = 0; i < count; ++i) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("SDT: %s\n\n", students[i].phoneNumber);
    }
    return 0;
}
