#include<stdio.h>	
	int main (){
		int n ;
		int m [100];
		
			printf (" nhap so luong phan tu ");
			scanf ("%d",&n);
			
	for (int i =0 ; i<n ; i++){
		 printf("Nhap phan tu [%d] : ",i);
            scanf("%d", & m[i]);
	}
	
	printf ( "phan tu da nhap la ");
	for (int i=0; i<n ; i++){
		printf ("%d", m [i]);
	}	
		return 0;
	}

