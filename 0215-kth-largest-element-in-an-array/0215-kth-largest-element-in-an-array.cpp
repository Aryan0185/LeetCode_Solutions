class Solution {
public:
    void seftdown(vector<int>& nums,int n,int i){
        while(true){
            int l=2*i+1,r=2*i+2,largest=i;
            if(l<n && nums[l]>nums[largest]) largest=l;
            if(r<n && nums[r]>nums[largest]) largest=r;
            if(largest==i)break;
            swap(nums[i],nums[largest]);
            i=largest;
        }
    }
    int findKthLargest(vector<int>& nums, int k) {
        int n=nums.size();
        if(n==1) return nums[0];
        for(int i=n/2-1;i>=0;i--){
            seftdown(nums,n,i);
        }
        for(int end=n-1;end>0;end--){
            swap(nums[0],nums[end]);
            seftdown(nums,end,0);
        }
        return nums[n-k];
    }
};