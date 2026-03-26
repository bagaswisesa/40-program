#include <stdio.h>
int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    if(a > b) printf("Terbesar: %d", a);
    else printf("Terbesar: %d", b);
}