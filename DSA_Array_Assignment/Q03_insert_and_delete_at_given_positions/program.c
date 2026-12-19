#include <stdio.h>
int main(void) {
    int n, pos, del; long long a[100], value;
    if (scanf("%d", &n) != 1 || n < 1 || n > 99) return 0;
    for (int i = 0; i < n; ++i) scanf("%lld", &a[i]);
    if (scanf("%lld%d%d", &value, &pos, &del) != 3) return 0;
    if (pos < 1 || pos > n + 1) return 0;
    for (int i = n; i >= pos; --i) a[i] = a[i - 1];
    a[pos - 1] = value; ++n;
    for (int i = 0; i < n; ++i) printf("%s%lld", i ? " " : "", a[i]);
    putchar('\n');
    if (del < 1 || del > n) return 0;
    for (int i = del - 1; i < n - 1; ++i) a[i] = a[i + 1];
    --n;
    for (int i = 0; i < n; ++i) printf("%s%lld", i ? " " : "", a[i]);
    putchar('\n'); return 0;
}
