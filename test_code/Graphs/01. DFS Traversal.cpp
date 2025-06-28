//dfs traversal
const ll N = 1e5+5;
vector<ll>v[N];
bool vis[N];
ll level [N];
void dfs (ll src)
{
    vis[src] = true;
    cout<< src <<nl;
    for(auto child : v[src])
    {
        if(vis[child]==false)
        {
            dfs (child);
        }
    }
}
void solve()
{
    //write here
    ll n,e;
    cin>>n>>e;
    while(e--)
    {
        ll a,b;
        cin>>a>>b;
        v[a].push_back(b);
        v[b].push_back(a);
    }
    memset(vis,false,sizeof(vis));
    dfs(0);
}
