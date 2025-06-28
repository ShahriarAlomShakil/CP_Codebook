const int M = 26;
vvl nextNode;
vector<bool> isEndNode;
void initNode()
{
    nextNode.clear();
    isEndNode.clear();
    nextNode.PB(vector<ll>(M, -1));
    isEndNode.PB(false);
}
void insertWords(string &s)
{
    int cur = 0;
    for (auto &ch : s)
    {
        int c = ch - 'a';
        if (nextNode[cur][c] == -1)
        {
            nextNode[cur][c] = nextNode.size();
            nextNode.PB(vector<ll>(M, -1));
            isEndNode.PB(false);
        }
        cur=nextNode[cur][c];
    }
    isEndNode[cur]=true;
}


bool serachWord(string &s){
    int cur=0;
    for(auto& ch:s){
        int c=ch-'a';
        if(nextNode[cur][c]==-1){
            return false;
        }
        cur=nextNode[cur][c];
    }
    return isEndNode[cur];
}
bool searchPrefix(string &s){
    int cur=0;
    for(auto& ch:s){
        int c=ch-'a';
        if(nextNode[cur][c]==-1)return false;
        cur=nextNode[cur][c];
    }
    return true;
}
