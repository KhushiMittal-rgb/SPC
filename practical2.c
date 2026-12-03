Sum of Digits and Digital Root

#include <stdio.h>
long long sumOfdigits(long long n){
    if(n==0){
        return 0;
    }
    return n%10+sumOfdigits(n/10);
}
long long digitalRoot(long long n){
    if(n<10){
        return n;
    }
    digitalRoot(sumOfdigits(n));
}
int main()
{
    long long n;
    scanf("%lld",&n);
    printf("%lld %lld",sumOfdigits(n),digitalRoot(n));
    return 0;
}
