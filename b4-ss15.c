#include <stdio.h>
#include <math.h>
int tinhTongChuSo(int n){
	int tong = 0;
	if(n<0){
		n=-n;
	}
	while (n>0){
		int chuSo= n%10;
		tong = tong + chuSo;
		n=n/10;
	}
	return tong;
}
int main() {
    int x;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &x);

    printf("Tong cac chu so cua %d la: %d\n", x, tinhTongChuSo(x));

    return 0;
}
