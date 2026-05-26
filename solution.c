#include <stdio.h>
#include <stdlib.h>
int Check(int a, int b){
    if(b > 0){
        int c = 1;
        c *= a;
        while(b > 1){
            a *= c;
            b -= 1;
        }
        return a;   
    }
    else{
        return 1;
    }
}
int reverse(int x){
    int rev = 0;
    while(x != 0){
        if (rev > 214748364 || rev < -214748364){
            return 0;
        }
        rev = rev * 10 + x%10;
        x /= 10;
    }
    return rev;
}
int solution(int argc, char* argv[]){
    int x;
    scanf("%d", &x);
    int y;
    if(x > 0){
        y = reverse(x);
    }
    else if(x < 0){
        int z = 0 - x;
        y = reverse(z);
        y = 0 - y;
    }
    else{
        y = 0;
    }
    printf("%d", y);
    return 1;
}
