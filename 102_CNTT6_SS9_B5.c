#include <stdio.h>
int main() {
    int m=2, n=3;
    int arr[2][3]={1,2,3,4,5,6};
    int sum=0;
    for (int i=0; i<m; i++) {
        for (int j=0; j<n; j++) {
            if (i==0 || i==m - 1 || j==0 || j==n - 1) {
                sum+=arr[i][j];
            }
        }
    }
    printf("Tong cac phan tu tren duong bien cua ma tran la: %d\n", sum);
    return 0;
}
