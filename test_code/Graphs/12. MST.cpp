//minimum spanning tree - kruskal and prim
const int N = 1005;
vector<pair<int,int>>adj[N];
int parent[N], rank_arr[N];

class edge
{
public:
    int u, v, w;
    edge(int u, int v, int w)
    {
        this->u = u;
        this->v = v;
        this->w = w;
    }
};

bool cmp(edge a, edge b)
{
    return a.w < b.w;
}

int find_parent(int x)
{
    if(parent[x] != x)
        parent[x] = find_parent(parent[x]);
    return parent[x];
}

void unite(int x, int y)
{
    int px = find_parent(x);
    int py = find_parent(y);
    if(px == py) return;
    if(rank_arr[px] < rank_arr[py])
        parent[px] = py;
    else if(rank_arr[px] > rank_arr[py])
        parent[py] = px;
    else
    {
        parent[py] = px;
        rank_arr[px]++;
    }
}

//kruskal algorithm
int kruskal(int n, vector<edge>& edges)
{
    sort(edges.begin(), edges.end(), cmp);
    for(int i = 0; i <= n; i++)
    {
        parent[i] = i;
        rank_arr[i] = 0;
    }
    
    int mst_cost = 0;
    int edges_taken = 0;
    
    for(auto ed : edges)
    {
        if(find_parent(ed.u) != find_parent(ed.v))
        {
            unite(ed.u, ed.v);
            mst_cost += ed.w;
            edges_taken++;
            if(edges_taken == n - 1) break;
        }
    }
    return mst_cost;
}

//prim algorithm
int prim(int n, int src)
{
    vector<int> key(n + 1, INT_MAX);
    vector<bool> inMST(n + 1, false);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    
    key[src] = 0;
    pq.push({0, src});
    
    int mst_cost = 0;
    
    while(!pq.empty())
    {
        pair<int,int> top = pq.top();
        pq.pop();
        int u = top.second;
        
        if(inMST[u]) continue;
        inMST[u] = true;
        mst_cost += key[u];
        
        for(auto child : adj[u])
        {
            int v = child.first;
            int weight = child.second;
            
            if(!inMST[v] && weight < key[v])
            {
                key[v] = weight;
                pq.push({key[v], v});
            }
        }
    }
    return mst_cost;
}

void solve()
{
    //write here
    int n, e;
    cin >> n >> e;
    
    vector<edge> edges;
    
    while(e--)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
        edges.push_back(edge(u, v, w));
    }
    
    //using kruskal
    int kruskal_cost = kruskal(n, edges);
    cout << "Kruskal MST cost: " << kruskal_cost << nl;
    
    //using prim
    int prim_cost = prim(n, 1);
    cout << "Prim MST cost: " << prim_cost << nl;
}