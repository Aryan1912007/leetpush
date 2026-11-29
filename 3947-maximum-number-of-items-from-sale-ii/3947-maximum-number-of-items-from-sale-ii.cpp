class Solution {
public:
    long long maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n=items.size();
        long long mn=LLONG_MAX;
        vector<int> freq(n+1,0);
        for(int i=0;i<n;i++){
            mn=min(mn,(long long)items[i][1]);
            freq[items[i][0]]++;
        }
        vector<int> mult(n+1,0);
        for(int f=1;f<=n;f++){
            if(freq[f]==0) continue;
            for(int m=f;m<=n;m+=f){
                mult[f]+=freq[m];
            }
        }
        vector<pair<long long,int>> v;
        for(int i=0;i<n;i++){
            int cnt=mult[items[i][0]]-1;
            if(cnt>0) v.push_back({items[i][1],cnt});
        }
        sort(v.begin(),v.end());
        long long ans=budget/mn;
        long long rem=budget,cur=0;
        for(auto &p:v){
            long long c=p.first;
            long long k=p.second;
            if(c>=2*mn) break;
            long long take=min(k,rem/c);
            if(take>0){
                ans=max(ans,cur+2*(take-1)+(rem-(take-1)*c)/mn);
            }
            cur+=2*take;
            rem-=take*c;
            ans=max(ans,cur+rem/mn);
        }
        return ans;
    }
};