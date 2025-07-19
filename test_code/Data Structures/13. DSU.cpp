class DSU
{
private:
   vector<int> parent;
   vector<int> size;
   int n;

public:
   DSU(int size_param)
   {
      n = size_param;
      parent.resize(n + 1);
      size.resize(n + 1);
      for (int i = 0; i <= n; i++)
      {
         parent[i] = -1;
         size[i] = 1;
      }
   }

   int find_leader(int node)
   {
      if (parent[node] == -1)
         return node;
      int leader = find_leader(parent[node]);
      parent[node] = leader; // path compression
      return leader;
   }

   void union_sets(int a, int b)
   {
      int leader1 = find_leader(a);
      int leader2 = find_leader(b);

      if (leader1 == leader2)
         return; // already in same set

      if (size[leader1] > size[leader2])
      {
         parent[leader2] = leader1;
         size[leader1] += size[leader2];
      }
      else
      {
         parent[leader1] = leader2;
         size[leader2] += size[leader1];
      }
   }

   bool same_set(int a, int b)
   {
      return find_leader(a) == find_leader(b);
   }

   int get_size(int node)
   {
      return size[find_leader(node)];
   }
};