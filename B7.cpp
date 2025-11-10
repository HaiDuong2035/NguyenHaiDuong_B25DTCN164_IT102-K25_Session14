#include <stdio.h>
#include <math.h>
int prime(int x);
int main(){
	int num;
	printf("Nhap so: ");
	scanf("%d",&num);
	if (prime(num)){
		printf("True");
	} else {
		printf("False");
	}
    return 0;
}
int prime(int x){
	if (x<2){
		return 0;
	}
	for (int i=2; i<=sqrt(x); i++){
		if (x%i==0){
			return 0;
		}
	}
	return 1;
}
