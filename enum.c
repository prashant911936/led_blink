#include<stdio.h>
typedef enum flatmates
{
    PRASHANT,VISHAL,PINKI,PRATUSH
}d;
int main()
{
    d flat = PRASHANT;
    d sister = PINKI;
    printf("%s\n",flat);
    printf("%s\n",sister);
    return 0;
}