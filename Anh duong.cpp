#include<stdio.h>
#include<math.h>
#define MAX 100
int main(){
	int arr[MAX],choice,size,value,sum=0,max,min,pos,flag,n,found=0;
	int start =0,end=size,mid;
	while(1){
		printf("+-------------------Menu-------------------------+\n");
		printf("|1.Nhap so phan tuw va gia tri cho mang          |\n");
		printf("|2.In ra gia tri cac phan tu trong mang          |\n");
		printf("|3.Tim gia tri nho nhat va lon nhat trong mang   |\n");
		printf("|4.In ra tong tat ca cac phan tu                 |\n");
		printf("|5.Them phan tu vao cuoi mang                    |\n");
		printf("|6.Xoa phan tu tai 1 vi tri cu the               |\n");
		printf("|7.Sap xep mang theo thu tu tang dan             |\n");
		printf("|8.Tim vi tri cua phan tu                        |\n");
		printf("|9.In ra toan bo so nguyen to trong mang         |\n");
		printf("|10.sap xep mang theo thu tu tang dan            |\n");
		printf("+------------------------------------------------+\n");
		printf("Moi ban chon chuc nang muon su dung:\n");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Moi ban nhap kich thuoc cua mang:");
				scanf("%d",&size);
				for(int i=0;i<size;i++){
					printf("arr[%d]=",i);
					scanf("%d",&arr[i]);
				}
			break;
			case 2:
				for(int i=0;i<size;i++){
					printf("arr[%d]=%d\n",i,arr[i]);
				}
			break;
			case 3:
			max=arr[0],min =arr[0];
			for(int i=0;i<size;i++){
				if(arr[i]>max){
					max=arr[i];
				}
			}	
			for(int i=0;i<size;i++){
				if(arr[i]<min){
					min=arr[i];
				}
			}	
			printf("So lon nhat cua mang la %d\n",max);
			printf("So nho nhat cua mang la %d\n ",min);
			break;
			case 4:
				for(int i=0;i<size;i++){
					sum+=arr[i];	
				}
			printf("Tong tat ca cac phan tu cua mang la %d\n",sum);
			break;
			case 5:
				printf("Moi ban nhap gia tri muon them:");
				scanf("%d",&value);
				arr[size]=value;
				size++;
			break;
			case 6:
				printf("Moi ban nhap vi tri muon xoa:");
				scanf("%d",&pos);
				for(int i=pos;i<size-1;i++){
					arr[i]=arr[i+1];
				}
				size--;
				break;
			case 7:
			for (int i = 0; i < size - 1; i++) {
   				 for (int j = 0; j < size - 1 - i; j++) {
        			int temp;
        			if (arr[j] > arr[j + 1]) {
            		temp = arr[j];
            		arr[j] = arr[j + 1];
            		arr[j + 1] = temp;
        				}		
   						 }		
						}
			break;
			case 8:
			
				
				printf("Moi ban nhap gia tri muon tim kiem :");
				scanf("%d",&value);
				while (start <= end) {
    				mid = (start + end) / 2;
   					if (arr[mid] == value) {  // so sánh dúng
       				 printf("Gia tri can tim o vi tri %d\n", mid);
        				return 0; 
    						} 
    						else if (arr[mid] < value) {
        							start = mid + 1;
    						} 
    						else if (arr[mid] > value) {
       							 end = mid - 1;
    							}
							}

				printf("Khong the tim thay vi tri\n");
			break;
			case 9:
				

			printf("Cac so nguyen to trong mang la:\n");
				for (int i = 0; i < size; i++) {
    				int n = arr[i];
    				int flag = 1;

   						if (n < 2) {
        				flag = 0;
    						} else {
        			for (int j = 2; j <= sqrt(n); j++) {
           				 if (n % j == 0) {
               			 flag = 0;
               			 break;
            				}
        			}
    				}

    				if (flag == 1) {
      				  printf("%d ", n);
       				 found = 1;
   					}
					}

			if (found == 0) {
   				 printf("Khong co so nguyen to nao trong mang.\n");
				} else {
   				 printf("\n"); 
   			case 10:
			   for (int i = 0; i < size - 1; i++) {
   				 int minIndex = i; 
    
  				  for (int j = i + 1; j < size; j++) {
       				 if (arr[j] < arr[minIndex]) {
           				minIndex = j;
        		}	
    				}

    
    			if (minIndex != i) {
        			int temp = arr[i];
        			arr[i] = arr[minIndex];
       				 arr[minIndex] = temp;
    		}
				}		
		

			 
		}
		}
	}
	
return 0;	
}


