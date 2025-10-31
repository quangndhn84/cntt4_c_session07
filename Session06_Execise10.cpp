#include <stdio.h>

int main(){
	//1. Khai bao cac bien
	int number, reverseNumber=0;
	int charNumber;
	//2. Nhap vao 1 so nguyen duong
	printf("Nhap vao 1 so nguyen duong:");
	do{
		scanf("%d",&number);
		if(number>0){
			break;
		}
		printf("Vui long nhap vao 1 so nguyen duong: ");
	}while(1);
	//3. Dao nguoc so nguyen duong
	while(number != 0){
		charNumber = number%10;
		number /=10;
		reverseNumber = reverseNumber * 10 + charNumber;
	}
	printf("So dao nguoc la: %d\n",reverseNumber);
	//4. Tach tung chu so tu hang don vi --> in ra
	printf("Cac chu so tu trai sang phai la:\n");
	while(reverseNumber 10 != 0){
		printf("%d\t",reverseNumber % 10);
		reverseNumber /= 10;
	}
}
