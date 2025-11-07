#include<stdio.h>

int main(){
	int n,i,j,sum=0,number=0;
	int arr[100];
	int choice;
	int submit=0;
	int max=0;
	int valueInsert,indexInsert,indexDelete;
	int flag=0,key;
	int found=-1;	
	int tmp;
	do{
		printf("\n***************MENU****************\n");
		printf("1.Nhap so luong phan tu va gia tri phan tu cho mang\n");
		printf("2.In ra cac gia tri phan tu trong mang\n");
		printf("3.In ra cac so la so hoan hao trong mang\n");
		printf("4.Tim gia tri lon nhat trong mang\n");
		printf("5.Them mot phan tu vao vi tri cu the\n");
		printf("6.Xoa phan tu tai vi tri  cu the\n");
		printf("7.Sap xep mang theo thu tu tang dan (Selection sort)\n");
		printf("8.tim kiem va hien thi vi tri cua mot phan tu linear search\n");
		printf("9.In mang sao cho toan bo so le dung truoc, so chan dung sau nhung khong lam thay doi thu tu ban dau\n");
		printf("10.Sap xep mang theo tu tu nguoc lai\n");
		printf("11.Thoat\n");
		printf("Vui long nhap lua chon cua ban:");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Nhap so luong phan tu cho mang");
				scanf("%d",&n);
				if(n<=0||n>100){
					printf("Vui long nhap lai");
				}
				for(i=0;i<n;i++){
					printf("Mang[%d]:",i);
					scanf("%d",&arr[i]);
				}
				submit=1;
				break;
				case 2:
					if(submit==1){
					
					for(i=0;i<n;i++){
						printf("%d",arr[i]);
					}
					break;
					case 3:
						printf("Enter Number:");
						scanf("%d",&number);
						for(i=1;i<number;i++){
							if(number%i==0){
								sum+=i;
							}
						}
						if(number==sum){
							printf("%d la so hoan hao",number);
						}else{
							printf("%d khon la so hon hao",number);
						}
					}else{
						printf("Vui long chon lua chon 1");
					}
						break;
					case 4:
						if(submit==1){
						
						max=arr[0];
						for(i=0;i<n;i++){
							if(arr[i]>max){
								max=arr[i];
							}
						}
						printf("So lon nhat trong mang la %d",max);
					}else{
							printf("Vui long chon lua chon 1");
					}
						break;
						case 5:
							if(submit==1){
							
							printf("Nhap chi so pha tu can chen");
							scanf("%d",&indexInsert);
							printf("Nhap gia tri phan tu can chen");
							scanf("%d",&valueInsert);
							for(i=n;i>indexInsert;i--){
								arr[i]=arr[i-1];
							}
							arr[indexInsert]=valueInsert;
						}else{
								printf("Vui long chon lua chon 1");
						}
							break;
						case 6:
							if(submit==1){
							
							printf("Nhap chi so phan tu can xoa");
							scanf("%d",&indexDelete);
							for(i=indexDelete;i<n;i++){
								arr[i]=arr[i+1];
							}
							n--;
						}else{
								printf("Vui long chon lua chon 1");
						}
							break;
						case 7:
							if(submit==1){
							
							for(i=0;i<n;i++){
								for(j=i+1;j<n;j++){
									if(arr[i]=arr[j]){
										tmp=arr[i];
										arr[i]=arr[j];
										arr[j]=tmp;	
									}
								}
							}
							printf("Mang sau khi da sap xep la");
							for(i=0;i<n;i++){
								printf("%d",arr[i]);
							}
						}else{
								printf("Vui long chon lua chon 1");
						}
							break;
						case 8:
							if(submit==1){
							
							printf("Enter key");
							scanf("%d",&key);
							for(i=0;i<n;i++){
								if(arr[i]==key){
									flag=1;
									found=i;
								}
							}
							if(flag==1){
								printf("tim thay phan tu %d tai vi tri %d",key,found);
							}else{
								printf("Khong tim thay phan tu");
							}
						}else{
								printf("Vui long chon lua chon 1");
						}
							break;
						case 9:
							if(submit==1){
							
							for(i=0;i<n;i++){
								if(arr[i]%2==0){
									printf("%d",arr[i]);
								}
							}
							for(i=0;i<n;i++){
								if(arr[i]%2!=0){
									printf("%d",arr[i]);
								}
							}
						}else{
								printf("Vui long chon lua chon 1");
						}
							break;
						case 10:
							if(submit==1){
							
							for(i=0;i<n/2;i++){
								int dao=arr[i];
								arr[i]=arr[n-1-i];
								arr[n-1-i]=dao;
							}
							for(i=0;i<n;i++){
								printf("%d",arr[i]);
							}
						}else{
								printf("Vui long chon lua chon 1");
						}
							break;
						case 11:
							printf("CAM ON VI DA DEN");
							default:
								printf("Lua chon khong hop le");
	}
}while(choice!=11);
		return 0;
}
