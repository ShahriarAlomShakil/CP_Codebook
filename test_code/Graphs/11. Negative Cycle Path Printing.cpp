//Negative cycle Path printing bellman ford
const int N = 1e18;
const int Nn = N*(-1);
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
    vector<int>dis(n+1);
    int par[n+1];
    while(e--)
    {
        int u,v,c;
        cin>>u>>v>>c;
        el.push_back(edge(u,v,c));
    }
    vector<int>tmp;
    int x = -1;
    for(int i = 1 ;i<= n;i++)
    {
        x = -1;
        for(auto ed : el)
        {
            if(dis[ed.u] == N)continue;
            if(dis[ed.u]+ed.c < dis[ed.v])
            {
                dis[ed.v] = dis[ed.u]+ed.c ;
                par[ed.v] = ed.u;
                x = ed.v;
            }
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
        tmp.push_back(x);
        while(par[a]!=x)
        {
            tmp.push_back(par[a]);
            a = par[a];
        }
        tmp.push_back(x);
        reverse(tmp.begin(),tmp.end());
        cout<<"YES"<<nl;
        coutv(tmp);
    }
}
