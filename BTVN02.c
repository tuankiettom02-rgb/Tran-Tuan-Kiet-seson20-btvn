#include<stdio.h>
#include<string.h>

struct Student{
	char name[50];
	int age;
	char phoneNumber[12];
};

int main(){
	struct Student sv1;
	printf("Moi ban nhap vao ten: ");
	fgets(sv1.name, 50, stdin);
	sv1.name[strcspn(sv1.name, "\n")] = '\0';
	
	printf("Moi ban nhap vao tuoi: ");
	scanf("%d", &sv1.age);
	fflush(stdin);
	
	printf("MOi ban nhap vao so dien thoai: ");
	fgets(sv1.phoneNumber, 12, stdin);
	sv1.phoneNumber[strcspn(sv1.phoneNumber, "\n")] = '\0';
	
	printf("Ten sinh vien: %s\n", sv1.name);
	printf("Tuoi: %d\n", sv1.age);
	printf("So dien thoai: %s\n", sv1.phoneNumber);
	
	return 0;
}
