#include <stdio.h>
#include <string.h>

#define MAX 50

typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[12];
} Student;

void printStudents(const Student list[], int count) {
	int i;
    if (count == 0) {
        puts("Danh sach rong.");
        return;
    }
    printf("\nDanh sach sinh vien:");
    for (i = 0; i < count; ++i) {
        printf("ID: %d\n", list[i].id);
        printf("Ten: %s\n", list[i].name);
        printf("Tuoi: %d\n", list[i].age);
        printf("SDT: %s\n\n", list[i].phoneNumber);
    }
}

int main(void) {
	int i;
    Student students[MAX] = {
    	{1, "Chu Gia Huy", 18, "0367881072"},
		{2, "Nguyen Viet Hieu", 19, "0863196723"},
		{3, "Tran Giang Long", 20, "0839066886"},
		{4, "Nguyen Van A", 21, "0987776654"},
		{5, "Hoang Thi B", 22, "0123456743"},
    };
    int count = 5;

    int targetId;
    printf("Nhap ID sinh vien can xoa: ");
    scanf("%d", &targetId);

    int idx = -1;
    for ( i = 0; i < count; ++i) {
        if (students[i].id == targetId) {
            idx = i;
            break;
        }
    }

    if (idx == -1) {
        printf("Khong tim thay sinh vien theo ID.");
    } else {
        for ( i = idx; i < count - 1; ++i) {
            students[i] = students[i + 1];
        }
        --count;
        puts("Da xoa sinh vien khoi mang.");
    }

    printStudents(students, count);
    return 0;
}
