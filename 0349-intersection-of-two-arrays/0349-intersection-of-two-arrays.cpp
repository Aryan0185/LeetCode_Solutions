class Solution {
public:
    bool found(vector<int>&nums,int target){
        int l=0,h=nums.size()-1;
        while(l<=h){
            int mid=l+(h-l)/2;
            if(target==nums[mid]) return true;
            else if(target>nums[mid]) l=mid+1;
            else h=mid-1;
        }
        return false;
    }
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(),nums1.end());
        sort(nums2.begin(),nums2.end());
        vector<int>ans;
        for(int i=0;i<nums1.size();i++){
            if(i>0 && nums1[i]==nums1[i-1])continue;
            if(found(nums2,nums1[i]))ans.push_back(nums1[i]);
        }
        return ans;
    }
};