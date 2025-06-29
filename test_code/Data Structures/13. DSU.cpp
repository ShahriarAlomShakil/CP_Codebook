const ll N = 10e5;
ll parent[N];
ll grpsz[N];
ll n,e;
ll cnt = 0;

void ini_dsu(ll n)
{
   for(ll i = 1;i<=n;i++)
   {
      parent[i] = -1;
      grpsz[i] = 1;
   }

}

ll find_leader (ll node)
{
    if(parent[node]== -1) return node;
     ll leader =  find_leader(parent[node]);
     parent[node] = leader;
     return leader;
}

void dsusz (ll a,ll b)
{
  ll leader1 = find_leader(a);
  ll leader2 = find_leader(b);
  if(grpsz[leader1]>grpsz[leader2])
  {
     parent[leader2] = leader1;
     grpsz[leader1]+=grpsz[leader2] ;
  }
  else
  {
     parent[leader1] = leader2;
     grpsz[leader2]+=grpsz[leader1] ;
  }

}