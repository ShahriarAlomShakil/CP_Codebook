const ll nodes = M * 20;
const ll M = 1e5 + 10;
ll sum[nodes], lc[nodes], rc[nodes];
ll roots[nodes];
ll nodecnt = 0;
vl v(M);
ll build(ll l, ll r)
{
    ll nd = nodecnt++;
    if (l == r)
    {
        sum[nd] = v[l];
        return nd;
    }
    ll mid = (l + r) / 2;
    lc[nd] = build(l, mid);
    rc[nd] = build(mid + 1, r);
    sum[nd] = sum[lc[nd]] + sum[rc[nd]];
    return nd;
}
ll update(ll prev, ll pos, ll val, ll l, ll r)
{
    ll nd = nodecnt++;
    sum[nd] = sum[prev];
    lc[nd] = lc[prev];
    rc[nd] = rc[prev];
    if (l == r)
    {
        sum[nd] = val;
    }
    else
    {
        ll mid = (l + r) / 2;
        if (pos <= mid)
        {
            lc[nd] = update(lc[prev], pos, val, l, mid);
        }
        else
        {
            rc[nd] = update(rc[prev], pos, val, mid + 1, r);
        }
        sum[nd] = sum[lc[nd]] + sum[rc[nd]];
    }
    return nd;
}
ll query(int nd, int l, int r, int ql, int qr)
{
    if (qr < l || r < ql)
        return 0;
    if (ql <= l && r <= qr)
        return sum[nd];
    int m = (l + r) >> 1;
    return query(lc[nd], l, m, ql, qr) + query(rc[nd], m + 1, r, ql, qr);
}
