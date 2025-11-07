#include <stdio.h>
int main() {
	int array[100],n,choice,index,value,x,flag=0,count;
	float result = 0;
	int sum = 0;
	
do{
	printf ("\n------MENU------\n");
	printf ("1. Nhap so luong phan tu va gia tri tung phan tu cho mang.\n");
	printf ("2. In ra gia tri cac phan tu trong mang.\n");
	printf ("3. Tinh tong cua tat ca cac so nguyen to o trong mang.\n");
	printf ("4. In ra cac phan tu co index la so le trong mang.\n");
	printf ("5. Them moi mot phan tu cuoi trong mang.\n");
	printf ("6. Xoa phan tu tai mot vi tri cu the.\n");
	printf ("7. Sap xep mang theo thu tu giam dan.\n");
	printf ("8. kiem tra su ton tai cua phan tu trong mang.\n");
	printf ("9. In ra cac phan tu xuat hien dung 1 lan trong mang.\n");
	printf ("10. Cap nhat tat ca so am trong mang thanh gia tri 0.\n");
	printf ("Moi nhap su lua chon cua ban: ");
	scanf ("%d",&choice);
		if ( choice >= 2 && choice < 11 && !result ){
			printf ("Vui long nhap so luong phan tu va gia tri cho phan tu truoc !\n");
		}switch (choice){
			case 1:
				printf ("Moi ban nhap so luong phan tu: ");
				scanf ("%d",&n);
				for ( int i = 0; i < n; i++){
					printf ("Moi ban nhap phan tu array[%d]: ",i);
					scanf ("%d",&array[i]);
					result = 1;
				
			}break;
		
			case 2:
				printf ("Cac gia tri cua mang: ");
					for ( int i = 0; i < n; i++){
					printf (" %d ",array[i]);
				}
			break;
			
			case 3:
				printf ("Tong cac phan tu o trong mang la: ");
				for (int i= 0; i < n; i++){
					sum += array[i];
			}printf ("%d",sum);
			break;
			
			case 4: 
				printf ("Tat ca cac so le trong mang: ");
				for (int i = 0; i < n; i++){
					if (array[i] %2 != 0){
						
					printf (" %d ",array[i]);
				}
				
			}break;
			
			case 5: 
				index = n;
				printf ("Nhap gia tri muon them: ");
				scanf ("%d",&value);
				for ( int i = n ; i > index ; i--){
					array[i] = array [i -1];
					
				}array[index] = value;
				 n++;
			break;
				
			
			
			case 6:
				printf ("Nhap vi tri phan tu muon xoa: ");
				scanf ("%d",&index);
				for (int j  = n - 1 ; j < index ; j++ ){
					array[j] = array[j + 1];
				}n--;
			break;
			
			case 7: 
			for (int i = 0; i < n - 1 ; i++){
				for ( int j = 0; j < n - 1 - i ; j++){
					if (array[j] < array[j + 1]){
						int temp = array[j];
						array[j] = array[j+1];
						array[j+1] = temp; 
					}
				}
			}break;
			
			case 8:
				printf ("Nhap phan tu muon tim: ");
				scanf ("%d",&x);
				for (int i = 0; i < n; i++){
					if (x == array[i]){
						printf ("%d nam o vi tri %d !",x,i);
						flag = 1;
					}if (flag == 0){
						printf ("Khong co phan tu can tim !");
				    }
					
			}break;
			
			case 9:
					
				
				if ( n == 0 ) {
					printf ("Mang rong !");
				}else{
					printf ("Cac phan tu xuat hien dung 1 lan la: ");
					int count = 0;
					for (int i = 0 ; i < n; i ++){
						flag = 0;
						for ( int j = 0; j < n ; j++){
						if (array[i] = array[j]){
							flag++;		
						}
					}
					if (count == 1){
						printf ("%d",array[i]);
						flag = 1;
					}
				}
				if (!flag){
					printf ("Khong co phan tu nao xuat hien dung 1 lan ");
					}printf ("\n");
				}
			break;
		
				
				
			
			case 10:
				for ( int i = 0; i < n ; i++){
				
					if (array[i] < 0){
						array[i] =  0;
					
				}
			}
			break;	
				
			
				
			
			
			
			
				
		}
	}
				
			

while ( choice < 11);
return 0;
}
