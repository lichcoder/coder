#include <stdio.h>
#include <math.h>

double fourth_root(double x) {
    return pow(x, 1.0 / 4.0);
}

int main(){
    int a = 10;
    int b = 20;
    int c = a + b;
    char d = 'a';
    int e = a<b?a:b;
    printf("e = %d\n", e);
    printf("c = %d\n", a);
    printf("d = %c\n", d);
    return 0;
    int f = 10;
    if (a>b) {
        if (a>f) {
        printf("%d\n", a);
        }
        else {
            printf("%d\n", f);
        }
        }
    else if (a<b) {
            printf("%d\n", b);}
    else {
            printf("%d\n", a);

        }
    }
    switch (a) {
        case 1:
            printf("a is 1\n");
            case 2:
            case 3:
            printf("a is 3\n");
            break;
            case 4:
            printf("a is 4\n");
            break;
            case 5:
            printf("a is 5\n");
            break;
            case 6:
            printf("a is 6\n");
            break;  
            case 7:
            printf("a is 7\n");
            break;
            case 8:
            printf("a is 8\n");
            break;
            case 8:
            case 9:
            printf("a is 9\n");
            break;
            case 10:
            printf("a is 10\n");
            break;
    }
    do {
        printf("a is %d\n", a);
        a++;
    } while (a < 10);
    while (a < 10) {
        printf("a is %d\n", a);
        a++;
    }
    for (int i = 0; i < 10; i++) {
        printf("a is %d\n", a);
        a++;
    }
    return 0;
}