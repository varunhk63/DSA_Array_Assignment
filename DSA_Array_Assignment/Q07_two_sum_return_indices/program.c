#include <stdio.h>
int main(void) {
    int n; long long a[10000], target;
    if (scanf("%d", &n) != 1 || n < 2 || n > 10000) return 0;
    for (int i = 0; i < n; ++i) scanf("%lld", &a[i]);
    scanf("%lld", &target);
    for (int i = 0; i < n; ++i) for (int j = i + 1; j < n; ++j)
        if (a[i] + a[j] == target) { printf("%d %d\n", i, j); return 0; }
    return 0;
}
