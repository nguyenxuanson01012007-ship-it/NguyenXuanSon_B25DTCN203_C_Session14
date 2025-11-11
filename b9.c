#include <stdio.h>

int TimUCLN(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int x, y;
    
    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &y);

    printf("Hai so: %d va %d\n", x, y);
    printf("Uoc chung lon nhat (GCD) cua %d va %d la: %d\n", x, y, TimUCLN(x, y));

    return 0;
}
