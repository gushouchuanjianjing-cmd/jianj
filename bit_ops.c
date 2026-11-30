#include<stdio.h>
void set_bit(unsigned int *n,int pos){
	unsigned int mask=1u<<pos;
	*n=*n|mask;
}
void clear_bit(unsigned int *n,int pos){
	unsigned int mask=1u<<pos;
	*n=*n^mask;
}
int main(){
	unsigned int n = 0;
	set_bit(&n, 3);
	printf("%u\n", n);   // 8

	set_bit(&n, 0);
	printf("%u\n", n);   // 9

	n = 15;
	clear_bit(&n, 2);
	printf("%u\n", n);   // 11

	clear_bit(&n, 3);
	printf("%u\n", n);   // 3
}