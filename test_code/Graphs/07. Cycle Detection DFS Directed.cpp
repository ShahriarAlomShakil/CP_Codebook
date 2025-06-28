//cycle detect directed graph dfs
void dfs(int src)
{
    vis[src] = true;
    pathvis[src] = true;
    for(auto c : v[src])
    {
        if(vis[c] && pathvis[c]==true)
        {
            flag=1;
            return;
        }
        if(vis[c]==false)
        {
            par[c] = src;
            dfs(c,vis,par,v,pathvis);
        }
    }
    pathvis[src] = false;
}
