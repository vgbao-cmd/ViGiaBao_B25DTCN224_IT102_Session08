#include<stdio.h>
int main(){
	int array[5]={1,2,3,4,5};
	int i , max,min;
	max = min = array[0] ;
	for(i=1;i<5;i++){
		if(array[i]>max)
			max=array[i] ;
		if(array[i]<min)
			min=array[i] ;
	}
	printf("Phan tu lon nhat la: %d\n", max) ;
	printf("Phan tu nho nhat la: %d\n", min) ;
	return 0; 
} 
