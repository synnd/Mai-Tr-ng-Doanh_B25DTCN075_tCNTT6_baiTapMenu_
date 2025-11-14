#include <stdio.h>
#define BRIGHT_RED "\x1b[91m"
#define BRIGHT_GREEN "\x1b[92m"
#define RESET "\x1b[0m"
#define MAGENTA "\x1b[35m"
#define BRIGHT_CYAN "\x1b[96m"
#define BRIGHT_BLUE "\x1b[94m"
#define YELLOW "\x1b[33m"
#define BACKGROUND_BRIGHT_GREEN "\x1b[102m"
#define BACKGROUND_BRIGHT_CYAN "\x1b[106m"
#define BRIGHT_WHITE "\x1b[97m"
#define GREEN "\x1b[32m"
#define BRIGHT_WHITE "\x1b[97m"

int  nhapMang(int arr[],int n);
void inMang(int arr[],int n,int flag);
int chenPhanTu(int arr[],int n,int flag);
int xoaPhanTu(int arr[],int n,int flag);
int capNhatPhanTu(int arr[],int n,int flag);
 
int main() {
    int choice ;
    int n=0; 
	int arr[100]; 
	int flag=0; 
	do{
	 
    printf("\n%s+---Chuong trinh qua ly danh sach so nguyen---+%s\n",BRIGHT_GREEN,RESET);
    printf("| %-43s |\n","------------------MENU---------------------");
    printf("| %-43s |\n", "1. Khoi tao mang ban dau");
    printf("| %-43s |\n", "2. Hien thi danh sach phan tu");
    printf("| %-43s |\n", "3. Chen them 1 so vao vi tri nhap vao");
    printf("| %-43s |\n", "4. Xoa theo vi tri");
    printf("| %-43s |\n", "5. Cap nhat gia tri theo vi tri");
    printf("| %-43s |\n", "6. Thoat chuong trinh");
    printf("+---------------------------------------------+\n");
    printf("%s--------------------###------------------------%s\n",YELLOW,RESET);
    printf("%s->> Moi ban nhap chuc nang : %s",BRIGHT_CYAN,RESET);
    scanf ("%d",&choice); 
    switch (choice){
    	case 1:{
    		n=nhapMang(arr,n); 
    		flag=1; 
			break;
		} 
		case 2:{
			inMang(arr,n,flag); 
			break;
		} 
		case 3:{
			n=chenPhanTu(arr,n,flag); 
			break;
		} 
		case 4:{
			n=xoaPhanTu(arr,n,flag) ;
			break;
		} 
		case 5:{
			capNhatPhanTu(arr,n,flag) ;
			break;
		} 
		case 6:{
			printf ("%sThoat chuong trinh!!!%s",BRIGHT_BLUE,RESET); 
			break;
		} 
		default: 
		printf ("%sLua chon khong hop le!!\nVui long nhap lai.%s",BRIGHT_RED,RESET) ;
	} 
} while (choice!=6); 

    return 0;
}
int  nhapMang(int arr[],int n){
	
	printf ("%s--------------------#1#-------------------%s\n",GREEN,RESET);
	printf ("Nhap so luong phan tu can khoi tao : ");
	scanf ("%d",&n) ;
	for (int i=0;i<n;i++){
		printf ("\n%s----------------Phan tu %d---------------%s\n",BRIGHT_WHITE,i+1,RESET);
		printf ("Nhap gia tri phan tu: ");
		scanf ("%d",&arr[i]); 
	} 
	printf ("<<---Nhap thanh cong %d phan tu vao mang----->>\n",n);
	printf("%s--------------------###------------------------$s\n",YELLOW,RESET);
    return n; 
}

void  inMang(int arr[],int n,int flag ){
	if (flag==0){
		printf ("Mang rong!\nHay nhap mang(chuc nang 1)\n"); 
	} else{
	
	printf ("%s--------------------#2#-------------------%s\n",GREEN,RESET);
    printf ("%s----DANH SACH CAC PHAN TU TRONG MANG------%s\n",BRIGHT_CYAN,RESET);
    printf ("[ ");
	for (int i=0;i<n;i++){
		printf ("%d ",arr[i]); 
	} 
	printf (" ]\n"); 
	printf("%s--------------------###------------------------%s\n",YELLOW,RESET);
    }
}
int chenPhanTu(int arr[],int n,int flag){
	int value,pos; 
	if (flag==0){
		printf ("Mang rong!\nHay nhap mang(chuc nang 1)\n"); 
	} else{ 
		printf ("%s--------------------#3#-------------------%s\n",GREEN,RESET);
	    if (n>100){
	    	printf ("Mang day!\nKhong the chen them."); 
		} else {
		printf ("Nhap vi tri can them phan tu : ");
		scanf  ("%d",&pos);
		printf ("Nhap gia tri can them tai vi tri %d : ",pos);
		scanf ("%d",&value); 
		  if(pos<0||pos>100||pos>n){
		  	printf ("%sVi tri chen khong hop le!#s\n",BRIGHT_RED,RESET); 
		  } else {
		  	for (int i=n;i>pos;i--){
		  		arr[i]=arr[i-1]; 
			  } 
		  	    arr[pos]=value;
				n++;  
		    printf ("%s<<--Them thanh cong so %d vao vi tri index %d-->>%s\n",BACKGROUND_BRIGHT_GREEN ,value,pos,RESET);
			printf("%s--------------------###------------------------%s\n",YELLOW,RESET);
		  } 
		}
    }
    return n; 
}
int xoaPhanTu(int arr[],int n,int flag){
	int pos; 
	if (flag==0){
		printf ("Mang rong!\nHay nhap mang(chuc nang 1)\n"); 
	} else{
		printf ("%s--------------------#4#-------------------%s\n",GREEN,RESET);
		printf ("Nhap vao vi tri can xoa phan tu: ");
		scanf ("%d",&pos); 
		if(pos<0||pos>100||pos>=n){
		  	printf ("%sVi tri xoa khong hop le!%s\n",BRIGHT_RED,RESET); 
		  } else{
		    char chon; 
		  	printf ("Ban co chac chan muon xoa phan tu nay khong(Y/N)?: ");
			scanf (" %c",&chon);
			if (chon=='n'||chon=='N'){
				printf ("%sThoat chuc nang xoa!%s\n",MAGENTA,RESET); 
			} else {
				for (int i=pos;i<n;i++) {
					arr[i]=arr[i+1]; 
				}
				n--; 
				printf ("%s%s<<--Da xoa thanh cong phan tu tai vi tri %d!-->>%s\n",BRIGHT_WHITE,BACKGROUND_BRIGHT_CYAN ,pos,RESET);
				printf("%s--------------------###------------------------%s\n",YELLOW,RESET);
			}  
		  }
    }
    return n; 
}
int capNhatPhanTu(int arr[],int n,int flag){
	int pos,value; 
	if (flag==0){
		printf ("Mang rong!\nHay nhap mang(chuc nang 1)\n"); 
	} else{
		printf ("%s--------------------#5#-------------------%s\n",GREEN,RESET);

		printf ("Nhap vao vi tri phan tu can cap nhat: ");
		scanf ("%d",&pos); 
		if(pos<0||pos>100||pos>=n){
		printf ("%sVi tri can cap nhat khong hop le!%s\n",BRIGHT_RED,RESET); 
	    } else {	
		    printf ("Nhap vao gia tri moi(gia tri cu(%d)): ",arr[pos]);
		    scanf ("%d",&value); 
	     	arr[pos]=value; 
		  	printf ("Da cap nhat thanh cong phan tu tai vi tri %d\n",pos);
			printf("%s--------------------###------------------------%s\n",YELLOW,RESET);
        	}
    }
    return n; 
}

