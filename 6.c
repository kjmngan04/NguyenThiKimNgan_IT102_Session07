#include<stdio.h>

int main(){
	int n, reversed = 0, digit, temp;
	printf("Nhap so nguyen duong n:");
	scanf("%d", &n);
	temp = n;
	while(temp >0){
		digit = temp % 10;
		reversed = reversed * 10 + digit;
		n = n / 10;
	}
	
	if( reversed == n){
		printf("%d la so doi xung\n", n);
	}else{
		printf("%d khong phai la so doi xung");
	}
	
return 0;
	
}
