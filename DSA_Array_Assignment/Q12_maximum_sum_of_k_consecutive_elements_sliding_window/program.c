#include <stdio.h>
int main(void) {
    int n, k; static long long a[100000];
    if (scanf("%d%d", &n, &k) != 2 || n < 1 || n > 100000 || k < 1) return 0;
    for (int i = 0; i < n; ++i) scanf("%lld", &a[i]);
    if (n < k) { puts("-1"); return 0; }
    long long sum = 0;
    for (int i = 0; i < k; ++i) sum += a[i];
    long long best = sum;
    for (int i = k; i < n; ++i) {
        sum += a[i] - a[i-k];
        if (sum > best) best = sum;
    }
    printf("%lld\n", best); return 0;
}
