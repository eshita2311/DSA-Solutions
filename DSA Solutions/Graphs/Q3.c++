#include <iostream>
using namespace std;

#define N 500
#define M 1000

struct L {
    L* next;
    int v;
} aa[N + 1];

int vv[N + 1], uu[N + 1], dd[N + 1];

void link(int u, int v) {
    static L l91[M], *l = l91;
    l->v = v;
    l->next = aa[u].next;
    aa[u].next = l++;
}

int bfs(int n) {
    static int qq[N];
    int head = 0, cnt = 0;
    dd[0] = n;

    for (int u = 1; u <= n; u++) {
        if (vv[u] == 0) {
            dd[u] = 0;
            qq[head + cnt++] = u;
        } else {
            dd[u] = n;
        }
    }

    while (cnt) {
        int u = qq[cnt--, head++];
        int d = dd[u] + 1;

        for (L* l = aa[u].next; l; l = l->next) {
            int v = l->v;
            int w = uu[v];

            if (dd[w] == n) {
                dd[w] = d;
                if (w == 0)
                    return 1;
                qq[head + cnt++] = w;
            }
        }
    }
    return 0;
}

int dfs(int n, int u) {
    if (u == 0)
        return 1;

    int d = dd[u] + 1;

    for (L* l = aa[u].next; l; l = l->next) {
        int v = l->v;
        int w = uu[v];

        if (dd[w] == d && dfs(n, w)) {
            vv[u] = v;
            uu[v] = u;
            return 1;
        }
    }

    dd[u] = n;
    return 0;
}

int hopcroft_karp(int n) {
    int m = 0;
    while (bfs(n)) {
        for (int u = 1; u <= n; u++)
            if (vv[u] == 0 && dfs(n, u))
                m++;
    }
    return m;
}

int main() {
    int n, n_, m, u, v;
    cin >> n >> n_ >> m;

    while (m--) {
        cin >> u >> v;
        link(u, v);
    }

    cout << hopcroft_karp(n) << "\n";

    for (u = 1; u <= n; u++)
        if (vv[u])
            cout << u << " " << vv[u] << "\n";

    return 0;
}
