class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map< string , int > dist;
        int count = 0;

        for(auto x : arr){
            dist[x]++;
        }
        for(auto x : arr){
            if(dist[x] == 1){
                count++;
                if(count == k){
                    return x;
                }
            }
        }
        return "";
    }
};