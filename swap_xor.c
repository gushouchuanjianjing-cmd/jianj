#include<stdio.h>
void swap_xor(int *a, int *b){
	*a=*a^*b;
	*b=*b^*a;
	*a=*a^*b;//这题是不是把1先变成0，再变回来，但是变回来的时候，用来装这个数的载体变了
}
int main(){
	int x = 3, y = 8;
	swap_xor(&x, &y);
	printf("%d %d\n", x, y);   // 8 3
}