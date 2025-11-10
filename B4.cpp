#include <stdio.h>
#include <math.h>
void input_array(int num, int arr[]);
int main(){
	int num;
	int arr[100];
	printf("Nhap so phan tu: ");
	scanf("%d",&num);
	input_array(num,arr);
	printf("Cac phan tu trong mang la: ");
	for (int i=0; i<num; i++){
		printf("%d ",arr[i]);
	}
    return 0;
}
void input_array(int num, int arr[]){
	printf("Nhap phan tu cho mang: \n");
	for (int i=0; i<num; i++){
		scanf("%d",&arr[i]);
	}
}
