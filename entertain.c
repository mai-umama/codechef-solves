#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int toy =200;
    int tv= 1000;
    if( n *toy <= tv){
        printf("%d", n*toy);
    }
    else{
        printf("%d", tv);
    }
    return 0;
}