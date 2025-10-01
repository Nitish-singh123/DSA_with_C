/* by passing addresses(reference) */

#include <stdio.h>
struct charset{
    char s;
    int i;
};
void keyValue(char* s, int* i){
    scanf("%c %d", s, i);
}
void main(){
    struct charset cs;
    keyValue(&cs.s, &cs.i);
    printf("%c %d", cs.s, cs.i);
}