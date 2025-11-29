class Solution {
public:

    long long minTime(vector<int>& skill, vector<int>& mana) {
        vector<vector<long long>> val;
        vector<long long> sum;
        for(int i=0;i<mana.size();i++){
            long long s=0;
            for(int j=0;j<skill.size();j++){
                val[i].push_back(mana[i]*skill[j]);
                s+=mana[i]*skill[j];
            }
            sum.push_back(s);
        }
        long long s=val[0][0],e=0;
        for(long long i=0;i<val[0].size();i++){
            e+=val[0][i];
        }
        int l=mana[0];

        for(int i=1;i<mana.size();i++){
            if(mana[i]>l){
                e+=s+sum[i]+1;
                s=e-sum[i];
            }else{
                e+=val[i].back();
                s=e-sum[i]+1;
            }
            l=mana[i];
        }
        return e;
    }
};