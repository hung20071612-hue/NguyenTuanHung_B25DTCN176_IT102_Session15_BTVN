#include<stdio.h>
int sum(int array[], int result, int n ){
	result = 0;
	for(int i = 0; i < n; i++){
		result += array[i]; 
	}
	return result;
}
int main(){
	int array[10] = {3,7,8,2,3,5,2,6,8,1};
	int result = sum(array,result,10);
	printf("tong cua cac gia tri phan tu trong mang la: %d",result);
 	return 0;
}

