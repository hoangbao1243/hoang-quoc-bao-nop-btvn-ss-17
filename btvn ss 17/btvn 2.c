#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
   
   char str[100] ;
   int choice ;
			printf(" nhap chuoi :") ;
			fgets (str,sizeof(str),stdin) ; 
			str[strcspn(str,"\n")] = 0 ;
		
			printf (" _________Menu________\n");
			printf (" 1. chuyen thanh chu hoa\n") ;
			printf (" 2. chuyen thanh chu thuong \n") ;
			printf (" Moi ban nhap lua chon :\n") ;
			scanf ("%d" ,&choice) ;
		if( choice == 1){ 
			for( int i = 0 ;str[i] != '\0'; i++){
				str[i] = toupper(str[i]) ;
			}
		
			printf (" chuoi sau khi chuyen doi thanh chu hoa :%s\n", str) ;}
		else if( choice == 2){
			for( int i = 0 ;str[i] !='\0'; i++){
				str[i] = tolower(str[i]) ;
			}
		
			printf (" chuoi sau khi chuyen thanh chu thuong :%s\n" ,str) ;}	
		else {
			printf (" lua chon khong hop le!\n");
		}
		
   
   
   
   

    return 0;
}
