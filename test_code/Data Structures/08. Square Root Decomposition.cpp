const int N = 2e5 + 10;
vl v;
vl seg;


void update(int i, int val, int sqr)
{
    int indx = i / sqr;
    seg[indx] += (val - v[i]);
    v[i] = val;
}


ll query(int l, int r, int sqr)
{
    ll ans = 0;
    while (l % sqr != 0 && l <= r)
    {
        ans += v[l++];
    }
    while (l + sqr - 1 <= r)
    {
        ans += seg[l / sqr];
        l += sqr;
    }
    while (l <= r)
    {
        ans += v[l++];
    }
    return ans;
}
