class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int res=0;
        int j=0;
        int sum=0;
        int i=0;
        int count=1;
        while(i<nums.size()){
            sum+=nums[i];
            while(j<i&&sum>goal){
                sum-=nums[j];
                j++;
            }
            if(sum==goal){
            int tmp=i;
            i++;
            while(i<nums.size()&&nums[i]==0){
                count++;
                i++;
            }
            i--;
            res+=count;
            while(j<nums.size()&&nums[j]==0){
                if(j>=tmp)count--;
                j++;
                res+=count;
            }
            count=1;
            }
            i++;
        }
        return res;
    }
};