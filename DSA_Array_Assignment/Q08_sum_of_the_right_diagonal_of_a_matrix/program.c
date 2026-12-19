#include <stdio.h>
int main(void) {
    int n; long long sum = 0, x;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 0;
    for (int i = 0; i < n; ++i) for (int j = 0; j < n; ++j) {
        if (scanf("%lld", &x) != 1) return 0;
        if (j == n - 1 - i) sum += x;
    }
    printf("%lld\n", sum); return 0;
}
