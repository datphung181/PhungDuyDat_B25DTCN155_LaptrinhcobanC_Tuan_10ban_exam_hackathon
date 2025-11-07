#include<stdio.h>
#include<math.h>
int main(){
	int n = 0, i, arr[100],max = 0, indexdelete, valueadd, indexadd = 0,findnumber;
	int choice,temp;
	int flag = 0, coSoNT = 0;;
	int j = n - 1, min = arr[0] ;
	int sum = 0,swapped = 0,count;
	do {
	   	printf("\n+-----------------MENU------------------+\n");
        printf("|1. Nhap so phan tu va gia tri cho mang |\n");
        printf("|2. Hien thi mang                       |\n");
        printf("|3. Tim gia tri nho nhat va lon nhat    |\n");
        printf("|4. In ra tong cua tat ca phan tu       |\n");
        printf("|5. Them phan tu vao cuoi mang          |\n");
        printf("|6. Xoa phan tu o vi tri bat ki         |\n");
        printf("|7. Sap xep mang tang dan bubble sort   |\n");
        printf("|8. Tim kiem phan tu                    |\n");
        printf("|9. In ra toan bo so nguyen to          |\n");
        printf("|10. Sap xep giam dan selection sort    |\n");
        printf("|11.Thoat                               |\n");
        printf("+---------------------------------------+\n");

        printf("Xin moi ban chon tinh nang: ");
        scanf("%d", &choice);
		switch(choice){
			case 1:
				printf("Nhap so luong phan tu cua mang: ");
                scanf("%d", &n);
                while (n <= 0 || n > 100) {
                    printf("Do dai khong hop le, vui long nhap lai: ");
                    scanf("%d", &n);
                }
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                flag = 1;	
			break;
			case 2:
				if (flag == 0) {
                    printf("!!! Ban chua nhap mang !!!\n");
                    printf("Vui long chon muc 1 truoc.\n");
                    break;
                }
                printf("Mang hien tai: ");
                for (i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
			break;
			case 3:
				if (flag == 0) {
                    printf("!!! Ban chua nhap mang !!!\n");
                    printf("Vui long chon muc 1 truoc.\n");
                    break;
                }
				printf("Gia tri lon nhat trong mang la: ");
                for (i = 0; i < n; i++){
                	if (max < arr[i]){
                		max = arr[i];
					}
				}printf("%d \n",max);
				printf("Gia tri nho nhat trong mang la: ");
				for (i = 0; i < n; i++){
                	if (min > arr[i]){
                		min = arr[i];
					}
				}printf("%d \n",min);
				break;
			case 4:
				if (flag == 0) {
                    printf("!!! Ban chua nhap mang !!!\n");
                    printf("Vui long chon muc 1 truoc.\n");
                    break;
                }
				printf("Tong cua cac phan tu la: ");
                for (i = 0; i < n; i++){
                	sum = sum + arr[i];
				}
				printf("%d",sum);
				
			break;
			case 5:
				if (flag == 0) {
                    printf("!!! Ban chua nhap mang !!!\n");
                    printf("Vui long chon muc 1 truoc.\n");
                    break;
                }
                printf("Moi ban nhap gia tri muon them vao dau mang: ");
                scanf("%d",&valueadd);
                
                arr[n] = valueadd;
                n++;
			break;
			case 6:
				if (flag == 0) {
                    printf("!!! Ban chua nhap mang !!!\n");
                    printf("Vui long chon muc 1 truoc.\n");
                    break;
                }
                printf("Moi ban nhap vi tri index muon xoa: ");
                scanf("%d",&indexdelete);
                n--;
                for (i = indexdelete; i<n; i++){
                	arr[i] = arr[i+1];
				}
			break;
			case 7:
			for (i = 0; i < n - 1; i++) {
			        
			        for (j = 0; j < n - i - 1; j++) {
			            if (arr[j] > arr[j + 1]) { 
			                temp = arr[j];
			                arr[j] = arr[j + 1];
			                arr[j + 1] = temp;
			                swapped = 1; 
			            }
			        }
			       
			        if (swapped == 0)
			            break;
			    }
			    printf("\nMang sau khi sap xep tang dan:\n");
			    for (i = 0; i < n; i++) {
			        printf("%d ", arr[i]);
			    }
		
            break;
				
			case 8:
				if (flag == 0) {
                    printf("!!! Ban chua nhap mang !!!\n");
                    printf("Vui long chon muc 1 truoc.\n");
                    break;
                }
                printf("Nhap vao gia tri ma ban muon tim: ");
                scanf("%d", &findnumber);
                for (i = 0; i < n; i++) {
                    if(findnumber == arr[i]){
                    	printf("Gia tri %d duoc tim thay tai vi tri arr[%d]",findnumber,arr[i-1]);
                    	break;
					}
                } 
			break;
			case 9:
			 	printf("\nCac so nguyen to trong mang la: ");
			    int coSoNT = 0;
			
			    for (i = 0; i < n; i++) {
			        if (arr[i] < 2) continue; 
			        count = 0;
			        for (j = 2; j <= sqrt(arr[i]); j++) {
			            if (arr[i] % j == 0) {
			                count++;
			                break; 
			            }
			        }
			        if (count == 0) { 
			            printf("%d ", arr[i]);
			            coSoNT = 1;
			        }
			    }
			
			    if (!coSoNT) {
			        printf("Mang khong chua so nguyen to nao.");
			    }

			break;
			case 10:
				for (i = 1; i < n; i++) {
                int key = arr[i];
                j = i - 1;
                while (j >= 0 && arr[j] < key) {
                    arr[j + 1] = arr[j];
                    j--;
                }
                arr[j + 1] = key;
            }
            printf("Mang da duoc sap xep giam dan.\n");
            break;
			case 11:
				printf("Xin chao va hen gap lai");
			break;
			default:
				printf("Ban dang nhap sai cu phap \n");
				printf("Xin vui long nhap lai");
			break;
		}
	}while(choice != 11);

	return 0;
}


