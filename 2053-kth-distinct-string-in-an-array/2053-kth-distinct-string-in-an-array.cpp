class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mpp;
        vector<string>a;
        for(auto i : arr){
            mpp[i]++;
        }
        for(auto &it : arr){
            if(mpp[it] == 1){
                a.push_back(it);
            }

        }
        if(a.size() < k){
            return "";
        }
        else{
            return a[k-1];
        }
    }
};