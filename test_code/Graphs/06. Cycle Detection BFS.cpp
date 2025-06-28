//cycle detect bfs
const int N = 1e5+5;
vector<int>arr[N];
bool vis[N];
int parent[N];
string ans = "NO";
void bfs (int src)
{
    vis[src] = true;
    parent[src] = 0;
    queue<int>q;
    q.push(src);
    while(!q.empty())
    {
        int par = q.front();
        q.pop();
        //cout<< par << nl;
        for(auto child : arr[par])
        {
            if(vis[child]==true && parent[par]!=child)
            {
                ans = "YES";
            }
            if(vis[child] == false )
            {
                parent[child] = par;
                vis[child]=true;
                q.push(child);
            }
        }
    }
}
void solve()
{
    // write here
    int n,e;
    cin>>n>>e;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        arr[a].push_back(b);
        arr[b].push_back(a);
    }
    for(int i = 0;i<n;i++)
    {
        if(vis[i]==false)
        {
            bfs(i);
        }
    }
    cout<< ans<<nl;
}
