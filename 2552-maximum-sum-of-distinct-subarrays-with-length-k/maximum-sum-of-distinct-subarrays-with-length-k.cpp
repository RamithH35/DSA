class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long sum=0;
        long long ans=0;
        int left=0;
        unordered_map<int,int>mp;
        for(int i=0;i<k;i++)
        {
            sum+=nums[i];
            mp[nums[i]]++;
        }
        if(mp.size()==k)
            ans=max(ans,sum);
        for(int right=k;right<nums.size();right++)
        {
            sum-=nums[left];
            mp[nums[left]]--;
            if(mp[nums[left]]==0)
                mp.erase(nums[left]);
            left++;
            sum+=nums[right];
            mp[nums[right]]++;
            if(mp.size()==k)
                ans=max(ans,sum);
            
        }
        return ans;
    }
};