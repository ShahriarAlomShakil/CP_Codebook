//bellman ford for negative weight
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
            if(dis[ed.u] < 1e18 && (dis[ed.u] + ed.c < dis[ed.v]))
            {
                dis[ed.v] = dis[ed.u] + ed.c;
            }
        }
    }
    //to detect negative cycle(extra)
    for(auto ed : el)
    {
        if( dis[ed.u]!= 1e18 && dis[ed.u] + ed.c < dis [ed.v] )
        {
            cout<<"Negative Cycle Detected" << nl;
            exit(0);
        }
    }
    for(int i = 1;i<=n;i++)
    {
        cout<< dis[i]<<' ';
    }
}
