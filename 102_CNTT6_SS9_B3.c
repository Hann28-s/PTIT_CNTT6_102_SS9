#include <stdio.h>
int main() {
    int n;
    printf("Nhap kich thuoc ma tran vuong: ");
    scanf("%d", &n);
    if (n <= 0 || n > 100) {
        printf("Nhap lai.\n");
        return 0;
    }
    int arr[100][100];
    printf("Nhap gia tri cho ma tran %dx%d:\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("arr[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Ma tran:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%2d", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}
