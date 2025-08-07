#include<stdio.h>
int main() {
    int arr[5]={18,2,36,4,28};
    int number;
    int flag=0;
    printf("Hay nhap so: ");
    scanf("%d",&number);
    for (int i=0; i<5; i++) {
        if (number == arr[i]) {
            printf("So %d nam tai vi tri %d trong mang.", number, i+1);
            flag=1;
            return 0;
        }
    }
    if (!flag) {
        printf("So %d khong ton tai trong mang.", number);
    }
    return 0;
}