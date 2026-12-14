class Solution {
public:
    vector<int> solve(vector<int>& nums,vector<int>& arr){
        int n=nums.size();
        for(int i=0;i<n;i++){
            int temp=nums[i];
            long long sum=0;
            while(temp!=0){
            sum+=(temp%10);
            temp/=10;
            }
            arr.push_back(sum);
        }        
        return arr;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        vector<int> arr;
        solve(nums,arr);

        unordered_map<int, long long> mp;
        long long count=0;
        for(int j=0;j<n;j++){
            if(j-d>=0) mp[arr[j-d]]++;
            count+=mp[arr[j]];
        }
        return count;
    }
};