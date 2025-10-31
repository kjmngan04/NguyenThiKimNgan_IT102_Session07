#include<stdio.h>

int main(){
	int a,b,i,j;
	printf("Nhap vao hai so a,b : ");
	scanf("%d %d", &a, &b);
	
	printf("Cac so nguyen to trong khoang %d -> %d la:\n",a,b);
	for( i = a; i <= b; i++){
		int isPrime = 1;
		for( j = 2; j < i; j++){
			if( i % j == 0){
				isPrime = 0;
				break;
			}
			
		}
		if(isPrime == 1){
			printf("%d\n", i);
		}
	}
	
	return 0;
}
// khai bao hai bien a,b
// cho nguoi dung nhap vao a,b
// su dung vong lap for voi bien i = a, i <=b; i++
        // moi lan ktra i co phai so nguyen to ko 
        //=> su dung vong lap for j = 2 ; j < i ; J++
        // kiem tra neu i % j == 0 => cap nhat isPrime = 0 va break ;
        // kiem tra isPrime == 1 => in ra i
