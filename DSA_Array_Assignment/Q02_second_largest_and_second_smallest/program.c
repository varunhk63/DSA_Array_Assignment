#include <stdio.h>
#include <limits.h>
int main(void) {
    int n, have_min = 0, have_max = 0; long long x, mn1 = LLONG_MAX, mn2 = LLONG_MAX, mx1 = LLONG_MIN, mx2 = LLONG_MIN;
    if (scanf("%d", &n) != 1 || n < 2 || n > 1000) return 0;
    for (int i = 0; i < n; ++i) {
        scanf("%lld", &x);
        if (x < mn1) { if (x != mn1) mn2 = mn1; mn1 = x; }
        else if (x > mn1 && x < mn2) mn2 = x;
        if (x > mx1) { if (x != mx1) mx2 = mx1; mx1 = x; }
        else if (x < mx1 && x > mx2) mx2 = x;
    }
    have_min = (mn2 != LLONG_MAX); have_max = (mx2 != LLONG_MIN);
    if (have_min) printf("%lld", mn2); else printf("-1");
    printf(" ");
    if (have_max) printf("%lld\n", mx2); else printf("-1\n");
    return 0;
}
