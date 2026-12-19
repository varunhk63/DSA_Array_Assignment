#include <stdio.h>
int main(void) {
    int n; static long long a[1000000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000000) return 0;
    for (int i = 0; i < n; ++i) scanf("%lld", &a[i]);
    for (int l = 0, r = n - 1; l < r; ++l, --r) {
        long long t = a[l]; a[l] = a[r]; a[r] = t;
    }
    for (int i = 0; i < n; ++i) printf("%s%lld", i ? " " : "", a[i]);
    putchar('\n'); return 0;
}
