#include <stdio.h>

int main(){
	/*
		7-8. Nhap vao 2 so nguyen duong (validate du lieu dau vao).
		In ra uoc chung lon nhat và boi chung nho nhat
	*/
	//1. Khai bao cac bien
	int firstNumber, secondNumber;
	int multiNumbers;
	//2. Nhap 2 so nguyen duong
	printf("Nhap vao 2 so nguyen duong:");
	do{
		scanf("%d %d",&firstNumber, &secondNumber);
		if(firstNumber>0 && secondNumber>0){
			break;
		}
		printf("Day khong phai la 2 so nguyen duong, vui long nhap lai: ");
	}while(1);
	multiNumbers = firstNumber * secondNumber;//tinh BCNN
	//3. Tim uoc chung lon nhat va in ra
	while(firstNumber!=secondNumber){
		if(firstNumber>secondNumber){
			firstNumber -= secondNumber;
		}else{
			secondNumber -= firstNumber;
		}
	}
	
//	for(i=firstNumber;i>=1;i--){
//		if(firstNumber%i==0 && secondNumber%i==0){
//			printf("Uoc chung lon nhat là: %d\n",i);
//			break;
//		}
//	}
	printf("Uoc chung lon nhat cua 2 so la: %d\n",firstNumber);
	//4. Tim boi chung nho nhat va in ra
	printf("Boi chung nho nhat cua 2 so la: %d\n",multiNumbers/firstNumber);
}

