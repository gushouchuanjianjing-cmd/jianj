#include<stdio.h>
#include<stddef.h>
size_t my_strlen(const char *s){
	size_t n=0;
	while(*s!='\0'){
		s++;
		n++;
	}
	return n;
}
int main(void) {
    printf("%zu\n", my_strlen(""));       // 0
    printf("%zu\n", my_strlen("hello"));  // 5
    printf("%zu\n", my_strlen("a"));      // 1
    return 0;
}