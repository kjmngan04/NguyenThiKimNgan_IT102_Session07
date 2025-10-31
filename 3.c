#include <stdio.h>

int main() {
    int n, temp, reversed = 0, digit;

    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    temp = n; // Luu l?i giá tr? ban d?u

    // Ð?o ngu?c s? n
    while (temp > 0) {
        digit = temp % 10;           // L?y ch? s? cu?i
        reversed = reversed * 10 + digit; // Thêm ch? s? vào s? d?o ngu?c
        temp = temp / 10;            // B? ch? s? cu?i
    }

    // Ki?m tra d?i x?ng
    if (reversed == n)
        printf("%d la so doi xung.\n", n);
    else
        printf("%d khong phai la so doi xung.\n", n);

    return 0;
}
