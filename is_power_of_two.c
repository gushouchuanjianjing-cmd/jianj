#include<stdio.h>
int is_power_of_two(unsigned int n){
	if(n>0&&(n&(n-1))==0){
		return 1;
	}else{
		return 0;
	}
}
int main(void) {
    printf("%d\n", is_power_of_two(1));  // 1
    printf("%d\n", is_power_of_two(2));  // 1
    printf("%d\n", is_power_of_two(4));  // 1
    printf("%d\n", is_power_of_two(8));  // 1
    printf("%d\n", is_power_of_two(3));  // 0
    printf("%d\n", is_power_of_two(0));  // 0
    return 0;
}