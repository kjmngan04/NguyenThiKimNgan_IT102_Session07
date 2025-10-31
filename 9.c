#include<stdio.h>

int main(){
	int n,a,b;
	printf("Enter n: ");
	scanf("%d", &n);
	for( a = 0; a*a*a <=n; a++ ){
		for( b = 0; b*b*b <= n; b++){
			if((a*a*a) + (b*b*b) == n ){
				printf("%d %d \n",a,b);
				
			}
			
		}
	}
	
	return 0;
}
//khai bao bien n
//cho ngui dung nhap vao gia tri n
// liet ke cac cap so nguyen khong am thoa man yeu cau: a,b >= 0 & a ^ 3 + b ^ 3 = n
          // su dung vong lap for voi bien khoi tao la a = 0 , a^ 3 <= n; a++
          // tao ra vong lap for ben trong voi bin khoi tao la b = 0; b^3<= n ; b++
          // kiem tra a^3 + b^3 == n -> neu co thi in a,b
