vis[si][sj] = true;
cout<<si<<" "<<sj<<nl;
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
ll si,sj;
cin>>si>>sj;
memset(vis,false,sizeof(vis));
dfs (si,sj);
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
//2D bfs traversal
}
char arr[1005][1005];
bool vis [1005][1005];
ll n,m;
vector<pair<ll,ll>>v =
{{1,0},{-1,0},{0,1},{0,-1}};
}
}
//bfs traversal
//2D dfs traversal
level[c] = level[par] + 1;
q.push(c);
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
q.push({si,sj});while(!q.empty())
{
pair<ll,ll>par = q.front();
cout<<par.first<<"
"<<par.second<<nl;
q.pop();
for(ll i = 0;i<4;i++)
{
ll ni = par.first + v[i].first;
ll nj = par.second +
v[i].second;
if(valid (ni,nj) &&
vis[ni][nj]==false)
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
memset(parent,-1,sizeof(parent))
;
bfs(src);
vector<ll>path;
if(parent[des]==-1)
{
cout<<-1<<nl;return;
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
if(vis[child]==true &&
parent[par]!=child)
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
int a,b;cin>>a>>b;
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
};
void dj(int src)
{
dis[src] = 0;
priority_queue<pair<int,int>,vector<p
air<int,int>>,cmp>pq;
pq.push({src,0});
while(!pq.empty())
{
pair<int,int>par = pq.top();
pq.pop();
int parnode = par.first;
int cost = par.second;
// cout<< parnode << " "<< cost
<< endl;
If (cost > dis[parnode])continue;
//cycle detect directed graph
dfs
for(auto child : v[parnode])
{
int clnode = child.first;
int clcost = child.second;
void dfs(int src)
{
vis[src] = true;
pathvis[src] = true;
for(auto c : v[src])
{
if(vis[c] && pathvis[c]==true)
{
flag=1;return;
}
if(vis[c]==false)
{
par[c] = src;
dfs(c,vis,par,v,pathvis);
}
}
pathvis[src] = false;
}
//dijkstra traversal
const int N = 1005;
vector<pair<int,int>>v[N];
int dis[N];
class cmp
{
public:
bool
operator()(pair<int,int>a,pair<int,int>
b)
{
return a.second > b.second;
}
if( cost+clcost < dis[clnode])
{
dis[clnode] = cost+clcost;
pq.push({clnode,dis[clnode]});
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
int a,b,c;
cin>>a>>b>>c;
v[a].push_back({b,c});
v[b].push_back({a,c});
}
for(int i = 0;i<=n;i++)
{
dis[i] = INT_MAX;
}
dj(0);
}
}
//bellman ford for negative
weight
class edge
{
public :
int u,v,c;
edge (int u,int v,int c)
{
this->u = u;
this->v = v ;
this->c = c;
}
};
void solve()
{
// write here
int n,e;
cin>>n>>e;
vector<edge>el;
int dis[n+1];
for(int i = 0;i<=n;i++)
{
dis[i] = 1e18;
}
//src = 1
dis[1] = 0;
while(e--)
{
int u,v,c;
cin>>u>>v>>c;
el.push_back(edge(u,v,c));
}
for(int i = 1 ;i<=n-1;i++)
{
for(auto ed : el)
{
if(dis[ed.u] < 1e18 && (dis[ed.u]
+ ed.c < dis[ed.v]))
{
dis[ed.v] = dis[ed.u] + ed.c;
}
}
}
//to detect negative cycle(extra)
for(auto ed : el)
{
if( dis[ed.u]!= 1e18 && dis[ed.u]
+ ed.c < dis [ed.v] )
{cout<<"Negative Cycle
Detected" << nl;
exit(0);
}
}
for(int i = 1;i<=n;i++)
{
cout<< dis[i]<<' ';
}
el.push_back(edge(u,v,c));
for (int i = 0; i < n; i++)
{
for (int j = 0; j < n; j++)
{
cout << arr[i][j] << " ";
}
cout << nl;
}
}
}
vector<int>tmp;int x = -1;
for(int i = 1 ;i<= n;i++)
{
x = -1;
for(auto ed : el)
{
if(dis[ed.u] == N)continue;
main()
{
ios_base::sync_with_stdio(false);
cin.tie(0);
cout.tie(0);
// int tt;
// cin>>tt;
}
if(dis[ed.u]+ed.c < dis[ed.v])
{
dis[ed.v] = dis[ed.u]+ed.c ;
par[ed.v] = ed.u;
x = ed.v;
}
}
// while (tt--)
{
solve();
}
return 0;
//floyd warshall 0 based
void solve()
{
// write here
int n, k;
cin >> n >> k;
int arr[n][n];
for (int i = 0; i < n; i++)
{
for (int j = 0; j < n; j++)
{
arr[i][j] = 1e18;
if(i==j)arr[i][j] = 0;
}
}
if(x==-1) cout<< "NO"<<nl;
else
{
for(int i = 0;i<n;i++)
{
x = par[x];
}
int a = x;
}
//Negative cycle Path printing
bellman ford
const int N = 1e18;
const int Nn = N*(-1);
tmp.push_back(x);
while(par[a]!=x)
{
class edge
{
public :
int u,v,c;
tmp.push_back(par[a]);
a = par[a];
edge (int u,int v,int c)
{
this->u = u;
this->v = v ;
this->c = c;
}
while (k--)
{
int a, b, c;
cin >> a >> b >> c;
arr[a][b] = c;
}
for (int k = 0; k < n; k++)
{
for (int i = 0; i < n; i++)
{
for (int j = 0; j < n; j++)
{
if (arr[i][k] + arr[k][j] <
arr[i][j])
{
arr[i][j] = arr[i][k] +
arr[k][j];
}
}
}
}
}
}
tmp.push_back(x);
reverse(tmp.begin(),tmp.end());
cout<<"YES"<<nl;
coutv(tmp);
}
};
void solve()
{
// write here
int n,e;
cin>>n>>e;
vector<edge>el;
vector<int>dis(n+1);
int par[n+1];
while(e--)
{
int u,v,c;
cin>>u>>v>>c;
}