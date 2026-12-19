#include <stdio.h>
int main(void) {
    int n, k; long long a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    for (int i = 0; i < n; ++i) scanf("%lld", &a[i]);
    scanf("%d", &k); k %= n;
    for (int i = 0; i < n; ++i) printf("%s%lld", i ? " " : "", a[(i + k) % n]);
    putchar('\n');
    for (int i = 0; i < n; ++i) printf("%s%lld", i ? " " : "", a[(i - k + n) % n]);
    putchar('\n'); return 0;
}
