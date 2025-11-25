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
    printf("\nDanh sach sinh vien:");
    int i;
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

    if (count >= MAX) {
        puts("Mang da day, khong the chen.");
        return 1;
    }

    int pos;
    printf("Nhap vi tri can chen (0-%d): ", count);
    scanf("%d", &pos);
    while (getchar() != '\n');

    if (pos < 0 || pos > count) {
        puts("Vi tri chen khong hop le.");
        return 1;
    }

    Student newStudent;
    printf("Nhap ID sinh vien moi: ");
    scanf("%d", &newStudent.id);
    while (getchar() != '\n');

    printf("Nhap ten sinh vien moi: ");
    fgets(newStudent.name, sizeof newStudent.name, stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    while (getchar() != '\n');

    printf("Nhap so dien thoai: ");
    fgets(newStudent.phoneNumber, sizeof newStudent.phoneNumber, stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = '\0';

    for (i = count; i > pos; --i) {
        students[i] = students[i - 1];
    }
    students[pos] = newStudent;
    ++count;

    puts("Da chen sinh vien vao mang.");
    printStudents(students, count);
    return 0;
}
