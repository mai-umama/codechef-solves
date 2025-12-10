#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for(int i=0; i<t; i++){
        int X, Y;
        scanf("%d %d", &X, &Y);
        int Bob = (Y- X)/2;
        int Alice = Bob + X;
        printf("%d %d\n", Alice, Bob);
    }
    return 0;
}