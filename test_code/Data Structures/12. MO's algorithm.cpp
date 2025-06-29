vector<int> L(q), R(q), ans(q), order(q);
for (int i = 0; i < q; i++)
{
    cin >> L[i] >> R[i];
    order[i] = i;
}
int block = max(1, (int)sqrt(n));
vector<int> freq(n + 1);
int curL = 1, curR = 0, distinct = 0;

// MO's sorting order
sort(order.begin(), order.end(), [&](int i, int j)
{
    int bi = L[i] / block, bj = L[j] / block;
    if(bi != bj) return bi < bj;
    return (bi & 1) ? (R[i] > R[j]) : (R[i] < R[j]);
});

for (int qi : order)
{
    int l = L[qi], r = R[qi];
    while (curL > l)
        if (freq[A[--curL]]++ == 0)
            distinct++;
    while (curR < r)
        if (freq[A[++curR]]++ == 0)
            distinct++;
    while (curL < l)
        if (--freq[A[curL++]] == 0)
            distinct--;
    while (curR > r)
        if (--freq[A[curR--]] == 0)
            distinct--;
    ans[qi] = distinct;
}