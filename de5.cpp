#include<stdio.h>

int main(){
	int i,number;
	int arr[100];
	int choice;
	int currentIndex = 0;
	int sumEvenNumber,sumOddNumber;
	int maxValue;
	int valueInsert,position;
	int indexDelete;
	
	do{
		printf("******************MENU*********************\n");
		printf("\n1.Nhap so luong phan tu va gia tri phan tu cho mang.");
		printf("\n2.In ra gia tri cac phan tu trong mang.");
		printf("\n3.Tinh tong cac phan tu chan va tong cac phan tu le trong mang.");
		printf("\n4.In ra gia tri lon nhat cua cac phan tu trong mang.");
		printf("\n5.Them moi mot phan tu vao cuoi mang.");
		printf("\n6.Xoa phan tu tai mot vi tri cu the.");
		printf("\n7.Sap xep mang theo thu tu tang dan.");
		printf("\n8.Kiem tra su ton tai cua phan tu trong mang.");
		printf("\n9.In ra cac phan tu xuat hien dung 2 lan trong mang.");
		printf("\n10.In so lan xuat hien cua 1 phan tu.");
		printf("\nLua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Nhap so luong phan tu trong mang: ");
				scanf("%d",&number);
				for(i=0;i<number;i++){
					printf("arr[%d] = ",currentIndex);
					scanf("%d",&arr[currentIndex]);
					currentIndex++;
				}
				break;
			case 2:
				printf("Cac phan tu trong mang la: \n");
				for(i=0; i<currentIndex; i++){
					printf("%d\t",arr[i]);
				}
				printf("\n");
				break;
			case 3:
				sumOddNumber = 0;
				sumEvenNumber = 0;
				for(i=0;i<currentIndex;i++){
					if(arr[i]%2==0){
						sumEvenNumber += arr[i];
					}
					if(arr[i]%2!=0){
						sumOddNumber += arr[i];
					}
				}
				printf("Tong cac phan tu chan trong mang la %d \n",sumEvenNumber);
				printf("Tong cac phan tu le trong mang la %d \n",sumOddNumber);
				break;
			case 4:
				maxValue = arr[0];
				for(i =1;i<number;i++){
					if(maxValue<arr[i]){
						maxValue = arr[i];
					}
				}
				printf("Gia tri lon nhat cua phan tu la: %d\n",maxValue);
				break;
			case 5:
				printf("Nhap gia tri muon them vao mang: ");
				scanf("%d",&valueInsert);
				printf("Nhap vi tri muon them gia tri vao mang: ");
				scanf("%d",&position);
				for(i=number;i>position;i--){
					arr[i]=arr[i-1];
				}
				arr[position]=valueInsert;
				number++;
				printf("Mang sau khi chen: ");
				for(i=0;i<number;i++){
					printf("%d",arr[i]);
				}
				printf("\n");
				break;
			case 6:
				printf("Nhap vao chi so phan tu can xoa:");
				do{
					scanf("%d",&indexDelete);
					if(indexDelete>=0 && indexDelete<currentIndex){
						break;
					}
					printf("Chi co the xoa phan tu trong khoang [0,%d], vui long nhap lai: ",currentIndex-1);
				}while(1);
				for(i=indexDelete; i<currentIndex-1; i++){
					arr[i] = arr[i+1];
				}
				arr[currentIndex-1] = 0;
				currentIndex--;
				break;
			case 7:
				break;
			case 8:
				break;
			case 9:
				break;
			case 10:
				break;
			default:
				printf("Vui long nhap lai tu 1 - 10");
		}
	}while(1);
}
