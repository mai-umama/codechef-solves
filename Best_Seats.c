#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for(int i =0; i<t; i++){
        int N;
        scanf("%d", &N);
        int a[N];
        for(int i =0; i<N; i++){
            scanf("%d", &a[i]);
        }
        int min_cost= a[0]+a[1];
        for( int i =1; i<N-1; i++){
            int seat_cost= a[i]+ a[i+1];
            if(min_cost> seat_cost){
                min_cost = seat_cost;
            }
        }
        printf("%d\n",min_cost);
    }
    return 0;
}