#include <stdio.h>
void reverse(int *a, int n){
	for(int i=0,j=n-1;i<j;i++,j--){
		int temp=*(a+i);
		*(a+i)=*(a+j);
		*(a+j)=temp;
	}
}
int main(void) {
    int a[] = {1, 2, 3, 4, 5};
    reverse(a, 5);
    for (int i = 0; i < 5; i++) printf("%d ", a[i]);
    printf("\n");

    int b[] = {1, 2, 3, 4};
    reverse(b, 4);
    for (int i = 0; i < 4; i++) printf("%d ", b[i]);
    printf("\n");
    return 0;
}