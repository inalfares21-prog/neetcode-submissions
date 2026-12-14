class Solution {
public:
    vector<vector<int>> imageSmoother(vector<vector<int>>& img) {
        vector<vector<int>>res(img.size(),vector<int>(img[0].size()));
        for(int i=0;i<res.size();i++){
            for(int j=0;j<res[0].size();j++){
                int sum=0;
                int count=0;
                for(int x=-1;x<2;x++){
                    for(int y=-1;y<2;y++){
                        int a=i+x;
                        int b=j+y;
                        if(a>=0&&b>=0&&a<res.size()&&b<res[0].size()){
                            sum+=img[a][b];
                            count++;
                        }
                    }
                }
                res[i][j]=sum/count;
            }
        }
        return res;
    }
};
