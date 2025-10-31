#include <stdio.h>
#include <math.h>

int main(){
	//Nhap vao 1 so, kiem tra so do co phai so nguyen to khong?
	int number;
	int i;
	int isPrime = 1; //0: khong phai nguyen to, 1: la nguyen to
	printf("Nhap vao 1 so:");
	scanf("%d",&number);
	if(number<2){
		isPrime = 0;
	}else{
		for(i=2; i<= sqrt(number); i++){
			if(number%i==0){
				//i la uoc cua number
				isPrime = 0;
				break;
			}
		}
	}
	if(isPrime){
		printf("Day la so nguyen to");
	}else{
		printf("Day khong phai la so nguyen to");
	}
	
}
