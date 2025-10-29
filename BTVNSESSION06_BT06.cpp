#include <stdio.h>

int main() {
    long long a, b, choice;
    float result;

    // Nhap 2 so bat ky
    printf("Nhap so thu nhat: ");
    scanf("%lld", &a);
    printf("Nhap so thu hai: ");
    scanf("%lld", &b);

    // Vong lap menu
    do {
        // Hien thi menu
        printf("\n===== MENU =====\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%lld", &choice);

        // Xu ly lua chon
        switch (choice) {
            case 1:
                printf("Tong = %lld\n", a + b);
                break;
            case 2:
                printf("Hieu = %lld\n", a - b);
                break;
            case 3:
                printf("Tich = %lld\n", a * b);
                break;
            case 4:
                if (b != 0) {
                    result = (float)a / b;
                    printf("Thuong = %.2f\n", result);
                } else {
                    printf("Khong the chia cho 0!\n");
                }
                break;
            case 5:
                printf("Dang thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long thu lai.\n");
        }
    } while (choice != 5);

    return 0;
}