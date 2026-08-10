#include <stdio.h>

int main(void)
{
    int num = 10;
    int *p = &num;
    int **pp = &p;

    *p = 20;

    printf("num = %d\n", num);
    printf("*p  = %d\n", *p);
    printf("**pp = %d\n", **pp);

    // %p は、引数として void * 型のポインタを受け取ることになってる。
    // %p でアドレスを表示するときは、引数を void * にキャストする。
    
    //&num == p
    //&p   == pp
    //num  == *p == **pp
    
    printf("&num = %p\n", (void *)&num);
    printf("p    = %p\n", (void *)p);
    
    printf("&p   = %p\n", (void *)&p);
    printf("pp   = %p\n", (void *)pp);

    printf("&pp  = %p\n", (void *)&pp);

    return 0;
}