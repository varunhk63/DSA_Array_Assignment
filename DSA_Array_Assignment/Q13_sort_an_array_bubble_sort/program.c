#include <stdio.h>
int main(void) {
    int n; long long a[10000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 0;
    for (int i = 0; i < n; ++i) scanf("%lld", &a[i]);
    for (int i = 0; i < n - 1; ++i) {
        int swapped = 0;
        for (int j = 0; j < n - 1 - i; ++j) if (a[j] > a[j+1]) {
            long long t = a[j]; a[j] = a[j+1]; a[j+1] = t; swapped = 1;
        }
        if (!swapped) break;
    }
    for (int i = 0; i < n; ++i) printf("%s%lld", i ? " " : "", a[i]);
    putchar('\n'); return 0;
}
