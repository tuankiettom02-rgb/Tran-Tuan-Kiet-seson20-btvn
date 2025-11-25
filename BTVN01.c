#include<stdio.h>

struct Student{
	char name[50];
	int age;
	char phoneNumber[12];
};
int main(){
	struct Student student01 = {
		"Nguyen Van A",
		18,
		"0897564212",
	};
	
	printf("Ten sinh vien: %s\n", student01.name);
	printf("Tuoi: %d\n", student01.age);
	printf("So dien thoai: %s\n", student01.phoneNumber);
	return 0;
}
