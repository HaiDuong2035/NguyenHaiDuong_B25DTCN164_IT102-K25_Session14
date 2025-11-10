#include <stdio.h>
#include <math.h>
int greatest_common_divisor(int x, int y);
int main(){
	int num1, num2;
	printf("Nhap 2 so: "); 
	scanf("%d %d",&num1, &num2);
	printf("Uoc chung lon nhat la: "); 
	greatest_common_divisor(num1,num2);
    return 0;
}
int greatest_common_divisor(int x, int y){
	for (int i=x; i>0; i--){
		if (y%i==0 and x%i==0){
			printf("%d ",i);
			break;
		}
	}
}
