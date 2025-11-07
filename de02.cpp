#include<stdio.h>

int main(){
	int number;
	int arr[100];
	int i,j;
	int choice; 
	int sorted = 0;
	int sum,value,max;
	int found =0;
	int temp,pos;
	
	do{	
		printf("\n****************MENU*******************\n");
		printf("\n1.Nhap so luong phan tu va gia tri tung phan cho mang");
		printf("\n2.In ra gia tri cac phan tu trong mang");
		printf("\n3.In ra cac so hoan hao trong mang");
		printf("\n4.Tim gia tri lon nhat trong mang");
		printf("\n5.Them mot phan tu vao dau mang");
		printf("\n6.Xoa phan tu tai mot vi tri cu the");
		printf("\n7.Sap xep mang theo thu tu giam dan(Insertion sort)");
		printf("\n8.Tim kiem va hien thi vi tri cua 1 phan tu trong mang");
		printf("\n9.In mang sao cho toan bo so chan dung truoc , so le dung sau nhung khong lam thay doi thu tu so chan le ban dau");
		printf("\n10.Sap xep mang theo thu tu nguoc lai");
		printf("\n**************************************");
		printf("\nVui long nhap lua chon :");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:
				printf("Nhap so phan tu n (toi da 100): ");
                scanf("%d", &number);
                if (number	 <= 0 || number > 100) {
                    printf("So phan tu khong hop le!\n");
                    number = 0;
                    break;
                }
                for (i = 0; i < number; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                sorted = 0;
                break;
			case 2:
                if (number	 <= 0 || number > 100) {
                    printf("So phan tu khong hop le!\n");
                    number = 0;
                    break;
                }
                printf("Cac phan tu cua mang: ");
                for (i = 0; i < number; i++){
                    printf("%d ", arr[i]);
                }				
				break;
			case 3:
			    if (number <= 0 || number > 100) {
			        printf("So phan tu khong hop le!\n");
			        number = 0;
			        break;
			    }
			
			    printf("Cac so hoan hao trong mang la: ");
			    found = 0;
			
			    for (i = 0; i < number; i++) {
			        sum = 0;
			        for (j = 1; j < arr[i]; j++) { 
			            if (arr[i] % j == 0)
			                sum += j;
			        }
			        if (sum == arr[i]) {             
			            printf("%d ", arr[i]);
			            found = 1;
			        }
			    }
			
			    if (!found)
			        printf("Khong co so hoan hao nao trong mang!");
			    printf("\n");
			    break;

			case 4:
                if (number	 <= 0 || number > 100) {
                    printf("So phan tu khong hop le!\n");
                    number = 0;
                    break;	
				}			
				max =arr[0];
				for(i=0;i<number;i++){
					if(arr[i]>max){
						max=arr[i];
					}
				}
				printf("Gia tri lon nhat trong mang : %d",max);
				break;
			case 5:
			    if (number <= 0 || number >= 100) {
			        printf("So phan tu khong hop le hoac mang da day!\n");
			        break;	
			    }
			
			    printf("Nhap gia tri muon them vao dau mang: ");
			    scanf("%d", &value);
			
			    for (i = number; i > 0; i--) {
			        arr[i] = arr[i - 1];
			    }
			
			    arr[0] = value;
			    number++;
			
			    printf("Mang sau khi them phan tu vao dau: ");
			    for (i = 0; i < number; i++) {
			        printf("%d ", arr[i]);
			    }
			    printf("\n");
			    break;
			case 6 :
                if (number	 <= 0 || number> 100) {
                    printf("So phan tu khong hop le!\n");
                    number = 0;
                    break;	
				}			
				printf("Nhap vi tri muon xoa (0 den %d): ", number - 1);
			    scanf("%d", &pos);
			
			    if (pos < 0 || pos >= number) {
			        printf("Vi tri khong hop le!\n");
			        break;
			    }
			

			    for (i = pos; i < number - 1; i++) {
			        arr[i] = arr[i + 1];
			    }
			
			    number--;  
			
			    printf("Mang sau khi xoa phan tu tai vi tri %d: ", pos);
			    for (i = 0; i < number; i++) {
			        printf("%d ", arr[i]);
			    }
			    printf("\n");
			    break;

			case 7:		
				break;
			case 8:	
                break;
			case 9 :	
                break;

			case 10:
                if (number	 <= 0 || number > 100) {
                    printf("So phan tu khong hop le!\n");
                    number = 0;
                    break;	
				}			
				for(i=0;i<number/2;i++){
					temp = arr[i];
					arr[i]=arr[number-i-1];
					arr[number-i-1]=temp;
				}
				printf("Mang sau khi dao nguoc :");
				for (i=0;i<number;i++){
					printf("%d ",arr[i]);						
				}
				break;
			default:
				printf("Thoat!");
				break;
				
		}
	}while(choice!=11);
}
