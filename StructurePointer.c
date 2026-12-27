#include<stdio.h>

struct demo
{
    int i;      //4
    int*ptr;    //8
               //12
};

int main()
{
    struct demo dobj;
    
    printf("size of object is %lu\n",sizeof(dobj));    //either 16 or 8




    return 0;
}