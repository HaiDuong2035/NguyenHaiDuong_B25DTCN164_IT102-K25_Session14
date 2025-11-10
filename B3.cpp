#include <stdio.h>
#include <math.h>
int sum(int x, int y);
int main(){
	int num1, num2;
	printf("Nhap 2 so: ");
	scanf("%d %d",&num1,&num2);
	sum(num1,num2);
    return 0;
}
int sum(int x, int y){
	int sum=x+y;
	printf("Tong: %d",sum);
}
