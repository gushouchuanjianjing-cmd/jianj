#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int cmp_str(const void *a, const void *b){
	const char *x=(const char*)a;
	const char *y=(const char*)b;
	return strcmp(x,y);
}
int main(){
	char a[3][10]={"apple","banana","cherry"};
	qsort(a,3,sizeof(a[0]),cmp_str);
	for(int i=0;i<3;i++){
		printf("%s\n",a[i]);
	}
}