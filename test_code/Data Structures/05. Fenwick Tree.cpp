const int M = 2e5 + 10;
vl bit(M, 0);

vl v(M);
void update(int indx, int val)
{
    while (indx < M)
    {
        bit[indx] += val;
        indx += (indx & -indx);
    }
}
int query(int i)
{
    int sum = 0;
    while (i > 0)
    {
        sum += bit[i];
        i -= (i & -i);
    }
    return sum;
}
