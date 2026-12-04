#include<stdio.h>
#include<stdlib.h>
int cmp_desc(const void*a,const void*b){
	int x=*(const int *)a;
	int y=*(const int *)b;
	if(x<y){
		return 1;
	}
	if(x>y){
		return -1;
	}
	return 0;
}
int main(){
	int a[]={5,2,9,1,5,6};
	qsort(a,6,sizeof(a[0]),cmp_desc);
	for(int i=0;i<6;i++){
		printf("%d ",a[i]);
	}
}