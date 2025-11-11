#include<stdio.h>
void sort(int array[], int size){
	for(int i = 0; i < size; i++){
		for(int j = 0; j < size - 1 -i;j++){
			if(array[j] > array[j+1]){
				int temp = array[j];
				array[j] = array[j+1];
				array[j+1] = temp;
			}
		}
	}
	printf("cac phan tu sau khi sap xep la:");
	for(int i = 0; i < size; i++){
		printf("%d ",array[i]);
	}
}
int main(){
	int array[10] = {3,7,8,2,3,5,2,6,8,1};
	sort(array,10);
	return 0;
}

