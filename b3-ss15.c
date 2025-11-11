#include <stdio.h>
#include <math.h>
int tinhHieu(int a,int b){
	int hieu;
	if(a>b){
	hieu = a-b;
}else{
	hieu = b-a;
}
return hieu;
}
int tichHaiSo(int a, int b) {
    int tich = a * b;

    return tich; 
}
int main(){
	int x,y,ketQua;
	printf("Nhap so thu nhat: ");
    scanf("%d", &x);

    printf("Nhap so thu hai: ");
    scanf("%d", &y);
    printf("Hieu (chenh lech) giua hai so: %d\n",tinhHieu (x, y));
    printf("Tich cua hai so: %d\n", tichHaiSo(x, y));

    return 0;
}
	


