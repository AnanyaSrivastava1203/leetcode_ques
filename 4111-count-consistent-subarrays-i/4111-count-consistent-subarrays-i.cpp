class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        for(int i=0;i<n;i++){
            int mini=nums[i];
            int an=nums[i];
            count++;
            for(int j=i+1;j<n;j++){
                an=an&nums[j];
                mini=min(mini,nums[j]);
                if(an==mini) count++;
            }
        }
        return count;
    }
};