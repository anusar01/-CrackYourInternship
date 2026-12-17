class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<pair<long long,int>> distance;
        for (int i=0;i<points.size();i++){
            long  long d=(points[i][0]*points[i][0] + points[i][1]*points[i][1]);
            distance.push_back({d,i});
        }
        sort(distance.begin(),distance.end());
        vector<vector<int>> ans;
        for(int i=0;i<k;i++){
            ans.push_back(points[distance[i].second]);
        }
        return ans;
    }
};