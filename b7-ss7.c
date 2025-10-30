#include <stdio.h>
#include <math.h>

int laSoNguyenTo(int n) {
    if (n < 2)
        return 0; 
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0; 
    }
    return 1; 
}

int main() {
    int a, b;

    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);

   
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", a, b);

    int dem = 0;
    for (int i = a; i <= b; i++) {
        if (laSoNguyenTo(i)) {
            printf("%d ", i);
            dem++;
        }
    }

    if (dem == 0)
        printf("Khong co so nguyen to nao trong khoang nay.\n");
    else
        printf("\nTong cong co %d so nguyen to.\n", dem);

    return 0;
}

