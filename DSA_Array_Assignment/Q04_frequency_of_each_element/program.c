#include <stdio.h>
int main(void) {
    int n, used[1000] = {0}; long long a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    for (int i = 0; i < n; ++i) scanf("%lld", &a[i]);
    for (int i = 0; i < n; ++i) if (!used[i]) {
        int count = 1; used[i] = 1;
        for (int j = i + 1; j < n; ++j)
            if (a[j] == a[i]) { ++count; used[j] = 1; }
        printf("%lld %d\n", a[i], count);
    }
    return 0;
}
