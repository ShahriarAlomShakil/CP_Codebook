#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
typedef tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
typedef tree<ll, null_type, less_equal<ll>, rb_tree_tag, tree_order_statistics_node_update> ordered_multiset;
typedef tree<ll, ll, less<ll>, rb_tree_tag, tree_order_statistics_node_update> ordered_map;
typedef cc_hash_table<ll, ll> hash_table;
void ordered_set_usage(){
    ordered_set os;
    os.insert(5); os.insert(2); os.insert(8);
    auto it = os.find_by_order(1); // 2nd smallest (0-indexed)
    ll rank = os.order_of_key(5); // count of elements < 5
    os.erase(2);
    ll sz = os.size();
}
void ordered_multiset_usage(){
    ordered_multiset oms;
    oms.insert(5); oms.insert(5); oms.insert(3);
    auto it = oms.find_by_order(2);
    ll rank = oms.order_of_key(5);
    oms.erase(oms.find(5)); // erase one occurrence
}
void ordered_map_usage(){
    ordered_map om;
    om[5] = 10; om[2] = 20; om[8] = 30;
    auto it = om.find_by_order(1);
    ll key = it->first, value = it->second;
    ll rank = om.order_of_key(5);
}
struct custom_compare{
    bool operator()(const pair<ll,ll>& a, const pair<ll,ll>& b) const{
        if(a.first != b.first) return a.first < b.first;
        return a.second < b.second;
    }
};
typedef tree<pair<ll,ll>, null_type, custom_compare, rb_tree_tag, tree_order_statistics_node_update> custom_ordered_set;
