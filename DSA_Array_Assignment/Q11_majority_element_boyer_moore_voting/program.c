#include <stdio.h>
int main(void) {
    int n, count = 0; long long x, candidate = 0; static long long a[100000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 0;
    for (int i = 0; i < n; ++i) {
        scanf("%lld", &a[i]);
        if (count == 0) { candidate = a[i]; count = 1; }
        else if (a[i] == candidate) ++count;
        else --count;
    }
    count = 0;
    for (int i = 0; i < n; ++i) if (a[i] == candidate) ++count;
    printf("%lld\n", count > n / 2 ? candidate : -1LL); return 0;
}
