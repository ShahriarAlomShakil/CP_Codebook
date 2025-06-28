const int MAXN = 100000;
const int MAXNODE = MAXN * 20;
ll sum[MAXNODE], lazy[MAXNODE];
int lc[MAXNODE], rc[MAXNODE];
int nodecnt = 0;
vector<int> roots;
vector<ll> v;
int build(int l, int r) {
    int nd = nodecnt++;
    lazy[nd] = 0;
    if (l == r) {
        sum[nd] = v[l];
    } else {
        int m = (l + r) >> 1;
        lc[nd] = build(l, m);
        rc[nd] = build(m + 1, r);
        sum[nd] = sum[lc[nd]] + sum[rc[nd]];
    }
    return nd;
}
int updateRange(int prev, int l, int r, int ql, int qr, ll val) {
    int nd = nodecnt++;
    sum[nd] = sum[prev];
    lazy[nd] = lazy[prev];
    lc[nd] = lc[prev];
    rc[nd] = rc[prev];
    if (qr < l || r < ql) return nd;
    if (ql <= l && r <= qr) {
        sum[nd] += val * (r - l + 1);
        lazy[nd] += val;
        return nd;
    }
    int m = (l + r) >> 1;
    {
        int leftPrev = lc[prev];
        int L = nodecnt++;
        sum[L] = sum[leftPrev] + lazy[nd] * (m - l + 1);
        lazy[L] = lazy[leftPrev] + lazy[nd];
        lc[nd] = L;
    }
    {
        int rightPrev = rc[prev];
        int R = nodecnt++;
        sum[R] = sum[rightPrev] + lazy[nd] * (r - m);
        lazy[R] = lazy[rightPrev] + lazy[nd];
        rc[nd] = R;
    }
    lazy[nd] = 0;
    lc[nd] = updateRange(lc[prev], l, m, ql, qr, val);
    rc[nd] = updateRange(rc[prev], m + 1, r, ql, qr, val);
    sum[nd] = sum[lc[nd]] + sum[rc[nd]];
    return nd;
}
ll queryRange(int nd, int l, int r, int ql, int qr) {
    if (qr < l || r < ql) return 0;
    if (ql <= l && r <= qr) return sum[nd];
    int m = (l + r) >> 1;
    ll addLeft = lazy[nd] * (min(qr, m) - max(ql, l) + 1);
    ll addRight = lazy[nd] * (min(qr, r) - max(ql, m + 1) + 1);
    ll res = queryRange(lc[nd], l, m, ql, qr) + queryRange(rc[nd], m + 1, r, ql, qr);
    return res + addLeft + addRight;
}
