class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int res=0;
        vector<int>dist(points.size(),INT_MAX);
        dist[0]=0;
        vector<bool>visited(points.size());
        for(int i=0;i<points.size();i++){
            int a=-1;
            int val=INT_MAX;
            for(int j=0;j<points.size();j++){
                if(!visited[j]&&dist[j]<val){
                    a=j;
                    val=dist[j];
                }
            }
            res+=val;
            visited[a]=true;
            for(int j=0;j<points.size();j++){
                if(!visited[j]){
                    dist[j]=min(dist[j],abs(points[j][0]-points[a][0])+abs(points[j][1]-points[a][1]));
                }
            }
        } 
        return res;
    }
};