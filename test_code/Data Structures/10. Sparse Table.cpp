const ll M = 1e5;
ll k = log2(M);
vvl sparse(M, vl(k + 1));
void preprocess(ll n, vl &v)
{
    for (int i = 0; i < n; i++)
    {
        sparse[i][0] = i;
    }
    for (int j = 1; (1LL << j) <= n; j++)
    {
        for (int i = 0; i + (1ll << j) - 1 < n; i++)
        {
            if (v[sparse[i][j - 1]] < v[sparse[i + (1LL << (j - 1))][j - 1]])
            {
                sparse[i][j] = sparse[i][j - 1];
            }
            else
            {
                sparse[i][j] = sparse[i + (1LL << (j - 1))][j - 1];
            }
        }
    }
}
ll query(ll low, ll high, vl &v)
{
    ll l = high - low + 1;
    ll x = 0;
    while ((1LL << (x + 1)) <= l)
    {
        x++;
    }
    return min(v[sparse[low][x]], v[sparse[low + l - (1LL << (x))][x]]);
}
