#include <stdio.h>
#include <math.h>
int factorial(int x);
int main(){
	int num;
	printf("Nhap so: ");
	scanf("%d",&num);
	factorial(num);
    return 0;
}
int factorial(int x){
	int fact=1;
	for (int i=1; i<=x; i++){
		fact*=i;
	}
	printf("Giai thua: %d",fact);
}
