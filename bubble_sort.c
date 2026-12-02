#include <stdio.h>
void bubble_sort(int *a, int n) {
    for(int i=0;i<n-1;i++){
    	for(int j=0;j<n-1-i;j++){
    		if(a[j]>a[j+1]){
    			int temp=a[j];
    			a[j]=a[j+1];
    			a[j+1]=temp;
			}
		}
	}
}
int main(void) {
    int a[] = {5, 2, 9, 1, 5, 6};
    bubble_sort(a, 6);
    for (int i = 0; i < 6; i++){
		printf("%d ", a[i]);
    	printf("\n");
	}
    return 0;
}