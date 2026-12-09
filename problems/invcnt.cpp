#include "ost.hpp"

#include <cstdio>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        Node* root = nullptr;
        long long inversions = 0;
        for (int i = 0; i < n; i++) {
            int x;
            scanf("%d", &x);
            insert(root, x);
            inversions += (i + 1) - rank(root, x);
        }
        printf("%lld\n", inversions);
        clear(root);
    }
    return 0;
}
