const int M = 2e5 + 10;
vl v(M);
vl seg[4 * M];
void build(int indx, int l, int r)
{
    if (l == r)
    {
        seg[indx].PB(v[l]);
        return;
    }
    ll mid = (l + r) / 2;
    build(2 * indx + 1, l, mid);
    build(2 * indx + 2, mid + 1, r);
    int i = 0, j = 0;
    while (i < seg[2 * indx + 1].size() && j < seg[2 * indx + 2].size())
    {
        if (seg[2 * indx + 1][i] <= seg[2 * indx + 2][j])
        {
            seg[indx].PB(seg[2 * indx + 1][i++]);
        }
        else
        {
            seg[indx].PB(seg[2 * indx + 2][j++]);
        }
    }
    while (i < seg[2 * indx + 1].size())
    {
        seg[indx].PB(seg[2 * indx + 1][i++]);
    }
    while (j < seg[2 * indx + 2].size())
    {
        seg[indx].PB(seg[2 * indx + 2][j++]);
    }
}
int query(int indx, int l, int r, int ql, int qr, int k)
{
    if (qr < l || ql > r)
        return 0;


    if (ql <= l && r <= qr)
    {
        return upper_bound(all(seg[indx]), k - 1) - seg[indx].begin();
    }
    ll mid = (l + r) / 2;
    ll lft = query(2 * indx + 1, l, mid, ql, qr, k);
    ll rgt = query(2 * indx + 2, mid + 1, r, ql, qr, k);
    return lft + rgt;
}
