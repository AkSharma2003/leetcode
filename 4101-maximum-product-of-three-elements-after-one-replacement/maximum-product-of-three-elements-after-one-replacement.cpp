class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int f=0;
        int s=0;

        for(int i:nums){
            int n=abs(i);
            f=max(f,n);
        }

        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])==f){
                nums[i]=0;
                break;
            }
        }
        for(int i:nums){
            int n=abs(i);
            s=max(s,n);
        }

        return 1LL*f*s*100000;
    }
};