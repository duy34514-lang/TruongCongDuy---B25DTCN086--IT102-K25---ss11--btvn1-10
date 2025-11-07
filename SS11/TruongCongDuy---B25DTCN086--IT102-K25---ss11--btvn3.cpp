#include <stdio.h>
int timkiemBinarySearch ( int arrays[] , int size ) {
	int mid=0 , low=0 , right=size-1 , i , flag=0 , search;
	printf ("\nso ban muon tim la :");
	scanf ("%d" , &search );
	do {
		mid = ( right + low ) / 2 ;
		if ( arrays[mid] < search ) {
			low = mid+1 ;	
		}
		if ( arrays[mid] > search ) {
			right = mid-1 ;
		}
	} while ( arrays[mid] != search && low <= right ) ;
	if ( arrays[mid] == search ) flag=1 ;
	if (flag == 0) printf ("\n so ban tim khong co trong mang") ;
	if (flag==1) printf ("\n so %d ban tim o vi tri %d  " , search , mid ) ;
}
int sapxepBubblSort ( int arrays[] , int  size ) {
	int i , j , temp ;
	for ( i=0 ; i<size-1 ; i++ ) {
		for ( j=0 ; j<size-1-i ; j++ ){
			if ( arrays[j] > arrays[j+1] ){
				temp = arrays[j] ;
				arrays[j] = arrays[j+1] ;
				arrays[j+1] = temp ;
			}
		}
	}	
}
int main (){
	int size , i ;
	printf ("nhap kich thuoc mang :");
	scanf ("%d" , &size );
	int arrays[size] ;
	for ( i=0 ; i< size ;i++){
	    printf ("[%d] = " , i);
	    scanf ("%d" , &arrays[i]);
	}
    timkiemBinarySearch ( arrays , size ) ;

    return 0;	
}
