#include <stdio.h>
#include <math.h>
int perfect_num(int x); 
int main() {
	int num1, num2;
	printf("Nhap 2 so: ");
	scanf("%d %d", &num1, &num2);
	perfect_num(num1);
	printf("\n");
	perfect_num(num2);
	return 0;
}
int perfect_num(int x){
	int sum=0;
	for(int i=1; i<=x/2; i++) {
		if(x%i==0) {
			sum+=i;
		}
	}
	if(sum==x and x>0){
		printf("%d la so hoan hao",x);
	} else {
		printf("%d khong phai so hoan hao",x);
	}
}
