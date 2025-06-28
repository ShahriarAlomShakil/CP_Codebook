//2D bfs traversal
char arr[1000][1000];
bool vis [1000][1000];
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
void bfs (ll si,ll sj)
{
    vis[si][sj] = true;
    queue<pair<ll,ll>>q;
    q.push({si,sj});
    while(!q.empty())
    {
        pair<ll,ll>par = q.front();
        cout<<par.first<<" "<<par.second<<nl;
        q.pop();
        for(ll i = 0;i<4;i++)
        {
            ll ni = par.first + v[i].first;
            ll nj = par.second + v[i].second;
            if(valid (ni,nj) && vis[ni][nj]==false)
            {
                q.push({ni,nj});
                vis[ni][nj] = true;
            }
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
    bfs (si,sj);
}
