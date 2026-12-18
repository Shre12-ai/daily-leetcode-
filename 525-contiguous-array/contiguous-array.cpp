class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                nums[i]=-1;
          }
        }
          unordered_map<int,int> mpp;
          mpp[0]=-1;
          int sum=0;
          int maxlength=0;
          for(int i=0;i<n;i++){
             sum=sum+nums[i];
             if(mpp.find(sum)!=mpp.end()){
              maxlength=max(maxlength,i-mpp[sum]);  
             }
             else
             {
             mpp[sum]=i;
             }
          }
          return maxlength;
    } 
};