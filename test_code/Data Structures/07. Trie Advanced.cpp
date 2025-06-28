const int M = 26;
vvl nextNode;
vl cntPrefix;
vl cntWords;
void init()
{
    nextNode.clear();
    cntPrefix.clear();
    cntWords.clear();
    nextNode.PB(vl(M, -1));
    cntPrefix.PB(0);
    cntWords.PB(0);
}
void insert(string &s)
{
    int node = 0;
    cntPrefix[node]++;
    for (auto &ch : s)
    {
        int c = ch - 'a';
        if (nextNode[node][c] == -1)
        {
            nextNode[node][c] = nextNode.size();
            nextNode.PB(vl(M, -1));
            cntWords.PB(0);
            cntPrefix.PB(0);
        }
        node = nextNode[node][c];
        cntPrefix[node]++;
    }
    cntWords[node]++;
}
ll countWords(string &s)
{
    int node = 0;


    for (auto &ch : s)
    {
        int c = ch - 'a';
        if (nextNode[node][c] == -1)
            return 0;
        node = nextNode[node][c];
    }
    return cntWords[node];
}
ll counttPrefix(string &s)
{
    int node = 0;
    for (auto &ch : s)
    {
        int c = ch - 'a';
        if (nextNode[node][c] == -1)
        {
            return 0;
        }
        node = nextNode[node][c];
    }
    return cntPrefix[node];
}
void erase(string &s)
{
    if (countWords(s) == 0)
        return;


    int node = 0;
    cntPrefix[node]--;
    for (auto &ch : s)
    {
        ll c = ch - 'a';
        node = nextNode[node][c];
        cntPrefix[node]--;
    }
    cntWords[node]--;
}
