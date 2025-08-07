#include<stdio.h>
int main() {
    int arr[2][3] = {1,3,2,4,6,5};
    int temp = arr[0][0];
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            if (temp < arr[i][j]) {
                temp = arr[i][j];
            }
        }
    }
    printf("So lon nhat la: %d", temp);
    return 0;
}