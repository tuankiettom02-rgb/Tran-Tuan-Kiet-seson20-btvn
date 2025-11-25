#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct {
    int id;
    char name[50];
    double price;
} Dish;

void printMenu(const Dish menu[], int count) {
	int i;
    if (count == 0) {
        puts("Menu rong.");
        return;
    }
    for (i = 0; i < count; ++i) {
        printf("%d. id=%d, name=%s, price=%.2f\n",
               i + 1, menu[i].id, menu[i].name, menu[i].price);
    }
}

void insertDish(Dish menu[], int *count, int pos, Dish newDish) {
	int i;
    if (*count >= MAX || pos < 0 || pos > *count) {
        puts("Khong the chen: vi tri hoac so luong khong hop le.");
        return;
    }
    for (i = *count; i > pos; --i) menu[i] = menu[i - 1];
    menu[pos] = newDish;
    ++(*count);
    puts("Da chen mon an.");
}

void updateDish(Dish menu[], int count, int pos, Dish updated) {
    if (pos < 0 || pos >= count) {
        puts("Vi tri khong hop le.");
        return;
    }
    menu[pos] = updated;
    puts("Da cap nhat mon an.");
}

void deleteDish(Dish menu[], int *count, int pos) {
	int i;
    if (pos < 0 || pos >= *count) {
        puts("Vi tri khong hop le.");
        return;
    }
    for ( i = pos; i < *count - 1; ++i) menu[i] = menu[i + 1];
    --(*count);
    puts("Da xoa mon an.");
}

void sortByPrice(Dish menu[], int count, int ascending) {
	int i, j;
    for (i = 0; i < count - 1; ++i)
        for (j = i + 1; j < count; ++j) {
            int cmp = (menu[i].price > menu[j].price) ? 1 : -1;
            if (!ascending) cmp = -cmp;
            if (cmp > 0) {
                Dish tmp = menu[i];
                menu[i] = menu[j];
                menu[j] = tmp;
            }
        }
    puts(ascending ? "Da sap xep tang dan." : "Da sap xep giam dan.");
}

void linearSearch(const Dish menu[], int count, const char *name) {
    int found = 0;
    int i;
    for (i = 0; i < count; ++i)
        if (strcmp(menu[i].name, name) == 0) {
            printf("Tim thay tai vi tri %d: id=%d price=%.2f\n",
                   i, menu[i].id, menu[i].price);
            found = 1;
        }
    if (!found) puts("Khong tim thay.");
}

void binarySearch(const Dish menu[], int count, const char *name) {
    int left = 0, right = count - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcmp(menu[mid].name, name);
        if (cmp == 0) {
            printf("Tim thay tai vi tri %d: id=%d price=%.2f\n",
                   mid, menu[mid].id, menu[mid].price);
            return;
        } else if (cmp < 0) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    puts("Khong tim thay (can menu sap xep theo name tang dan).");
}

Dish inputDish(void) {
    Dish d;
    printf("Nhap id: ");
    scanf("%d", &d.id);
    while (getchar() != '\n');
    printf("Nhap name: ");
    fgets(d.name, sizeof d.name, stdin);
    d.name[strcspn(d.name, "\n")] = '\0';
    printf("Nhap price: ");
    scanf("%lf", &d.price);
    while (getchar() != '\n');
    return d;
}

int main(void) {
    Dish menu[MAX] = {
        {1, "Pho Bo", 45000},
        {2, "Bun Cha", 40000},
        {3, "Com Tam", 35000},
        {4, "Banh Mi", 20000},
        {5, "Hu Tieu", 38000}
    };
    int count = 5;
    int choice;

    do {
        puts("\nMENU");
        puts("1. Hien thi menu");
        puts("2. Them mon o vi tri chi dinh");
        puts("3. Sua mon o vi tri chi dinh");
        puts("4. Xoa mon o vi tri chi dinh");
        puts("5. Sap xep theo price");
        puts("6. Tim kiem theo name");
        puts("7. Thoat");
        printf("Lua chon: ");
        scanf("%d", &choice);
        while (getchar() != '\n');

        switch (choice) {
            case 1:
                printMenu(menu, count);
                break;
            case 2: {
                int pos;
                printf("Nhap vi tri chen (0-%d): ", count);
                scanf("%d", &pos);
                while (getchar() != '\n');
                Dish newDish = inputDish();
                insertDish(menu, &count, pos, newDish);
                break;
            }
            case 3: {
                int pos;
                printf("Nhap vi tri sua (0-%d): ", count - 1);
                scanf("%d", &pos);
                while (getchar() != '\n');
                Dish updated = inputDish();
                updateDish(menu, count, pos, updated);
                break;
            }
            case 4: {
                int pos;
                printf("Nhap vi tri xoa (0-%d): ", count - 1);
                scanf("%d", &pos);
                while (getchar() != '\n');
                deleteDish(menu, &count, pos);
                break;
            }
            case 5: {
                char sub;
                puts("a. Giam dan theo price");
                puts("b. Tang dan theo price");
                printf("Chon: ");
                scanf("%c", &sub);
                while (getchar() != '\n');
                if (sub == 'a' || sub == 'A')
                    sortByPrice(menu, count, 0);
                else if (sub == 'b' || sub == 'B')
                    sortByPrice(menu, count, 1);
                else
                    puts("Lua chon khong hop le.");
                break;
            }
            case 6: {
                char sub;
                puts("a. Tim kiem tuyen tinh");
                puts("b. Tim kiem nhi phan (menu phai sap xep theo name tang)");
                printf("Chon: ");
                scanf("%c", &sub);
                while (getchar() != '\n');

                char name[50];
                printf("Nhap name can tim: ");
                fgets(name, sizeof name, stdin);
                name[strcspn(name, "\n")] = '\0';

                if (sub == 'a' || sub == 'A')
                    linearSearch(menu, count, name);
                else if (sub == 'b' || sub == 'B')
                    binarySearch(menu, count, name);
                else
                    puts("Lua chon khong hop le.");
                break;
            }
            case 7:
                puts("Thoat.");
                break;
            default:
                puts("Lua chon khong hop le.");
        }
    } while (choice != 7);

    return 0;
}
