class Solution {
public:
    int findSubArray(vector<int> &nums, int k){
        int i=0,j=0,curr=0,ans=0,n=nums.size();
        unordered_map<int,int> cnt;
        while(j<n){
            cnt[nums[j]]++;
            if(cnt[nums[j]] == 1)
                curr++;

            while(i<=j && curr > k){
                cnt[nums[i]]--;
                if(cnt[nums[i]] == 0)
                    curr--;
                i++;
            }
            
            ans+=(j-i+1);
            j++;
        }
        return ans;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {
        int ans = findSubArray(nums,k);
        int ans1 = findSubArray(nums,k-1);
        return ans-ans1;
    }
};
