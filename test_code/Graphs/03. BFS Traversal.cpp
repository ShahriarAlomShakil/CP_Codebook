//bfs traversal
const ll N = 1e5+5;
vector<ll>v[N];
bool vis[N];
ll level [N];
void bfs (ll src)
{
    vis[src] = true;
    queue<ll>q;
    q.push(src);
    level[src] = 0;
    while(!q.empty())
    {
        ll par = q.front();
        q.pop();
        //cout<<par<<" ";
        for(auto c : v[par])
        {
            if(vis[c]==false)
            {
                vis[c] = true;
                level[c] = level[par] + 1;
                q.push(c);
            }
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
    ll src;
    cin>>src;
    memset(vis,false,sizeof(vis));
    memset(level,-1,sizeof(level));
    bfs(src);
    for(ll i = 0;i<n;i++)
    {
        cout<<i<<" "<<level[i]<<nl;
    }
}
