#include<stdio.h>

   static int fib(int n) {
    if(n==0||n==1){
        return 1;
    }
    int x = (n-1); 
    int y = (n-2);
    return x +y;
}

int main() {
    int summ= fib(8);
    for(int i = 1; i<8; i++){
    printf("fibunachi no. 8 is :%d ",summ(i));
    return 0;
}