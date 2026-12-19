#include <stdio.h>
int main(void) {
    int n, found = 0; long long a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    for (int i = 0; i < n; ++i) scanf("%lld", &a[i]);
    for (int i = 0; i < n; ++i) {
        int count = 0;
        for (int j = 0; j < n; ++j) if (a[i] == a[j]) ++count;
        if (count == 1) { printf("%s%lld", found ? " " : "", a[i]); found = 1; }
    }
    if (!found) printf("-1");
    putchar('\n'); return 0;
}
