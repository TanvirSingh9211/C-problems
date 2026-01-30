#include <stdio.h>
// diff types of operator in C.
// 1. unary - ++,--
// 2. arithmetic - +,-,*,%,/,**
// 3. Logical - && ,||, !
// 4. Assignment - =,+=,-=
// 5. Relational - <,> etc.
// 6. bitwise - << ,>> ,&,|,~,^
// 7. Ternary - ? :

// Left shift - a*(2**n)
// Right shift - a/(2**n)

int main(){
    int a = 10;
    int r = (a++) - (--a) +11 +a;
    // 10 - 10 + 11 +10
    a= 20;
    int r2 = (a++) +(a++)*2 +(--a) + 24;
    // 20 + 21*2 + 21 +24

    printf("%d\n",r) ;
    printf("%d\n",r2) ;
    return 0;

}
