#include <stdio.h>
int main(void) {
    int n; long long a[1000], out[1000]; int m = 0;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    for (int i = 0; i < n; ++i) scanf("%lld", &a[i]);
    for (int i = 0; i < n; ++i) {
        int seen = 0;
        for (int j = 0; j < m; ++j) if (out[j] == a[i]) { seen = 1; break; }
        if (!seen) out[m++] = a[i];
    }
    for (int i = 0; i < m; ++i) printf("%s%lld", i ? " " : "", out[i]);
    putchar('\n'); return 0;
}
