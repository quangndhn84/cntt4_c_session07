#include <stdio.h>
#include <stdlib.h>

int main(){
	//1. Khai bao cac bien
	int firstNumber, secondNumber, thirdNumber;
	int min, max;
	int choice;
	int flag = 0;
	//2. In menu va thuc hien cac chuc nang theo menu
	do{
		printf("\n*************MENU******************");
		printf("\n1. Nhap 3 so");
		printf("\n2. Tong 3 so");
		printf("\n3. Trung binh 3 so");
		printf("\n4. So nho nhat");
		printf("\n5. So lon nhat");
		printf("\n6. Thoat");
		printf("\nLua chon cua ban:");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Nhap vao 3 so:");
				scanf("%d %d %d",&firstNumber, &secondNumber, &thirdNumber);
				flag =1;
				break;
			case 2:
				if(flag){
					printf("Tong 3 so la: %d\n",firstNumber + secondNumber + thirdNumber);
				}else{
					printf("Vui long nhap 3 so truoc khi con chuc nang nay");
				}
				
				break;
			case 3:
				//ceil: lam tron len, floor: lam trong xuong (math.h)
				printf("Trung binh cong 3 so la: %d\n",(firstNumber + secondNumber + thirdNumber)/3);
				break;
			case 4:
				min = firstNumber;
				if(min>secondNumber){
					min = secondNumber;
				}
				if(min>thirdNumber){
					min = thirdNumber;
				}
				printf("So nho nhat la: %d\n",min);
				break;
			case 5:
				max = firstNumber;
				if(max<secondNumber){
					max = secondNumber;
				}
				if(max<thirdNumber){
					max = thirdNumber;
				}
				printf("So lon nhat la: %d\n",max);
				break;
			case 6:
				exit(0);
			default:
				printf("Vui long chon tu 1-6");
		}
	}while(1);
}
