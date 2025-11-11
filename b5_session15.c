#include<stdio.h>
int findnumber(int array[], int size){
	int arr[100] = {0};
	int max = 0;
	int number;
	for(int i = 0; i < size; i++){
		int count = 0;
		for(int j = 0; j < size ;j++){
			if(array[i] == array[j]){
				count++ ;
			}
		}
		arr[i] = count;
	}
	max = arr[0];
	number = array[0];
	for(int i = 0; i < size; i++){
		if(arr[i] > max){
			max = arr[i];
			number = array[i];			
		}
	}
	printf("so %d xuat hien %d",number,max);
	return max;
}
int main(){
	int array[10] = {3,7,8,2,3,5,2,6,8,1};
	int max = findnumber(array,10);
	return 0;
}

