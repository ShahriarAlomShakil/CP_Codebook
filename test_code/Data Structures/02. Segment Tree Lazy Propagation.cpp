void build(ll indx, ll l, ll r)
{
    if (l == r)
    {
        seg[indx] = v[l];
        return;
    }
    ll mid = (l + r) / 2;
    build(2 * indx + 1, l, mid);
    build(2 * indx + 2, mid + 1, r);
    seg[indx] = seg[2 * indx + 1] + seg[2 * indx + 2];
}
void rangeUpdate(ll indx, ll low, ll high, ll l, ll r, ll val)
{
    if (lazy[indx] != 0)
    {
        seg[indx] += (high - low + 1) * lazy[indx];
        if (low != high)
        {
            lazy[2 * indx + 1] += lazy[indx];
            lazy[2 * indx + 2] += lazy[indx];
        }
        lazy[indx] = 0;
    }
    if (r < low || l > high)
        return;
    if (l <= low && high <= r)
    {
        seg[indx] += (high - low + 1) * val;
        if (low != high)
        {
            lazy[2 * indx + 1] += val;
            lazy[2 * indx + 2] += val;
        }
        return;
    }
    ll mid = (low + high) / 2;
    rangeUpdate(2 * indx + 1, low, mid, l, r, val);
    rangeUpdate(2 * indx + 2, mid + 1, high, l, r, val);
    seg[indx] = seg[2 * indx + 1] + seg[2 * indx + 2];
}
ll rangeQuery(ll indx, ll low, ll high, ll l, ll r)
{
    if (lazy[indx] != 0)
    {
        seg[indx] += (high - low + 1) * lazy[indx];
        if (low != high)
        {
            lazy[2 * indx + 1] += lazy[indx];
            lazy[2 * indx + 2] += lazy[indx];
        }
        lazy[indx] = 0;
    }
    if (r < low || l > high)
        return 0;
    if (l <= low && high <= r)
        return seg[indx];
    ll mid = (low + high) / 2;
    return rangeQuery(2 * indx + 1, low, mid, l, r) + rangeQuery(2 * indx + 2, mid + 1, high, l, r);
}
