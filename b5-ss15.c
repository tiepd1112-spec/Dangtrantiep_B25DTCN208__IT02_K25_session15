#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n]; 


    for (int i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    int maxCount = 0;   
    int phanTu = a[0];  

   
    for (int i = 0; i < n; i++) {
        int count = 0;

    
        for (int j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                count++; 
            }
        }

        if (count > maxCount) {
            maxCount = count; 
            phanTu = a[i];    
        }
    }

    printf("\nPhan tu xuat hien nhieu nhat la: %d", phanTu);
    printf("\nSo lan xuat hien: %d\n", maxCount);

    return 0;
}

