#include<stdio.h>
int main() {
    int arr[3]={6,1,8};
    int sum=0;
    for (int i=0; i<3; i++) {
        printf("Phan thu thu %d: %d\n",i+1 ,arr[i]);
        sum+=arr[i];
    }
    int average = sum/3;
    printf("Trung binh la: %d", average);
    return 0;
}
