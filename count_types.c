#include<stdio.h>
#include<ctype.h>
void count_types(const char *s, int *letters, int *digits, int *spaces){
	*letters=0;
	*digits=0;
	*spaces=0;
	const char *p=s;
	while(*p!='\0'){
		if(isalpha((unsigned char)*p)){
			(*letters)++;
		}
		if(isdigit((unsigned char)*p)){
			(*digits)++;
		}
		if(isspace((unsigned char)*p)){
			(*spaces)++;
		}
	p++;
	}
}
int main(){
	int l, d, sp;
	count_types("Hello 123!", &l, &d, &sp);
	printf("%d %d %d\n", l, d, sp);   // 5 3 1
	return 0;
}