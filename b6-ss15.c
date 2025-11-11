#include <stdio.h>

void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {        
        for (int j = 0; j < n - i - 1; j++) { 
            if (a[j] > a[j + 1]) {            
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void inMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("\nMang ban dau: ");
    inMang(a, n);

    bubbleSort(a, n);

    printf("Mang sau khi sap xep tang dan: ");
    inMang(a, n);

    return 0;
}

