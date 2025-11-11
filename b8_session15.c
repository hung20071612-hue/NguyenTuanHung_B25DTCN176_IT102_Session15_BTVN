#include<stdio.h>

int dps(int array[], int size){
	for(int i = 0; i < size; i++){
		for(int j = i + 1; j < size ;j++){
			if(array[i] == array[j]){
				for(int k = j ; k < size - 1; k++){
					array[k] = array[k+1];
				}
				size--;
			}
		}
	}
	return size;
}
int main(){
	int array[8] = {1,2,3,2,4,5,1,6};
	int size = dps(array,8);
	for(int i = 0; i < size; i++){
		printf("array[%d] = %d\n",i,array[i]);
	}
	return 0;
}

