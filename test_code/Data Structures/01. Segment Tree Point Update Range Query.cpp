const int M=1e5;
vl v(M),seg(4*M);
void build(ll indx,ll l,ll r){
    if(l==r){
        seg[indx]=v[l];
        return;
    }
    ll mid=l+(r-l)/2;
    build(2*indx+1,l,mid);
    build(2*indx+2,mid+1,r);
    seg[indx]=max(seg[2*indx+1],seg[2*indx+2]);
}
ll query(ll indx,ll low, ll high, ll l, ll r){
    if(low>=l && high<=r)return seg[indx];
    if(high<l || r<low)return INT_MIN;
    ll mid=low+(high-low)/2;
    ll left=query(2*indx+1,low,mid,l,r);
    ll right=query(2*indx+2,mid+1,high,l,r);
    return max(left,right);
}
void update(ll indx, ll left, ll right, ll x, ll y){
    if(left==right){
        seg[indx]=y;
        return;
    }
   
    ll mid=left+(right-left)/2;
   
    if(x<=mid){
        update(2*indx+1,left,mid,x,y);
    }
    else{        
        update(2*indx+2,mid+1,right,x,y);
    }
   
    seg[indx]=max(seg[2*indx+1], seg[2*indx+2]);
}
