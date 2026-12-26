class Solution {
public:
int sol(vector<int>& nums, int k){
    int l=0;
    int res=0;
    int count=0;
    for(int r=0;r<nums.size();r++){
        count+=nums[r]%2;
        while(count>k){
            count-=nums[l]%2;
            l++;
        }
        res+=r-l+1;
    }
    return res; 
}
    int numberOfSubarrays(vector<int>& nums, int k) {
        
        return sol(nums,k)-sol(nums,k-1);


    }
};
