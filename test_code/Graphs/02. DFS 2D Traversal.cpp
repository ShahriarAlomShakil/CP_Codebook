//2D dfs traversal
char arr[1005][1005];
bool vis [1005][1005];
ll n,m;
vector<pair<ll,ll>>v =
{{1,0},{-1,0},{0,1},{0,-1}};
bool valid (ll i,ll j)
{
    if(i<0 || i>=n || j<0 || j>=m)
    {
        return false;
    }
    return true;
}
void dfs (ll si,ll sj)
{
    vis[si][sj] = true;
    cout<<si<<" "<<sj<<nl;
    for(ll i = 0;i<4;i++)
    {
        ll ni = si + v[i].first;
        ll nj = sj + v[i].second;
        if( valid(ni,nj)==true &&
            vis[ni][nj]==false)
        {
            dfs(ni,nj);
        }
    }
}
void solve()
{
    cin>>n>>m;
    for(ll i = 0;i<n;i++)
    {
        for(ll j = 0;j<m;j++)
        {
            cin>>arr[i][j];
        }
    }
    ll si,sj;
    cin>>si>>sj;
    memset(vis,false,sizeof(vis));
    dfs (si,sj);
}
