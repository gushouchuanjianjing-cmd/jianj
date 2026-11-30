#include<stdio.h>
int count_ones(unsigned int n){
	int count=0;
	while(n!=0){
		if((n&1)==1){
		count++;
		}
	n>>=1;	
	}
	return count;
}
int main(){
	printf("%d\n", count_ones(0));
	printf("%d\n", count_ones(7));          // 3
	printf("%d\n", count_ones(13));         // 3
	printf("%d\n", count_ones(0xFFFFFFFF)); // 32
}