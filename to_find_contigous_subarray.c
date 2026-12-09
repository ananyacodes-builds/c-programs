#include <stdio.h>

int main() {
    int n, k;
    scanf("%d", &n);

    int a[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &k);

    int maxLen = 0;

    for (int i = 0; i < n; i++) {
        int sum = 0;

        for (int j = i; j < n; j++) {
            sum += a[j];

            if (sum == k) {
                int len = j - i + 1;

                if (len > maxLen) {
                    maxLen = len;
                }
            }
        }
    }

    printf("%d\n", maxLen);

    return 0;
}