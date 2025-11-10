#include <stdio.h>
#include <math.h>
int find_max(int arr[], int num);
int main(){
	int num, arr[100];
	printf("Nhap so phan tu: ");
	scanf("%d",&num);
	find_max(arr,num);
    return 0;
}
int find_max(int arr[], int num){
	printf("Nhap phan tu:\n");
	for (int i=0; i<num; i++){
		scanf("%d",&arr[i]);
	}
	int max=arr[0];
	for (int i=0;i<num; i++){
		if (arr[i]>max){
			max=arr[i];
		}
	}
	printf("Phan tu lon nhat: %d",max);
}
