//bfs path printing
const ll N = 1e5+5;
vector<ll>v[N];
bool vis[N];
ll parent [N];
void bfs (ll src)
{
    vis[src] = true;
    queue<ll>q;
    q.push(src);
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
                parent[c] = par;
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
    ll src,des;
    cin>>src>>des;
    memset(vis,false,sizeof(vis));
    memset(parent,-1,sizeof(parent));
    bfs(src);
    vector<ll>path;
    if(parent[des]==-1)
    {
        cout<<-1<<nl;
        return;
    }
    while(des != -1)
    {
        //cout<< des <<" ";
        path.push_back(des);
        des = parent[des] ;
    }
    reverse(path.begin(),path.end());
    for(auto it : path)
    {
        cout<<it<<" ";
    }
    cout<<nl;
}
