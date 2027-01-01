class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int golaindex = -1 ;
        int n = nums.size() ;

        for(int i= n-1 ; i>0 ; i--){
            if(nums[i-1] < nums[i]){
                golaindex = i-1 ; 
                break ;
            }
        }
        if(golaindex != -1){

            for(int i=n-1 ; i>golaindex ; i--){
                if(nums[i] > nums[golaindex]){
                    swap(nums[i] , nums[golaindex]) ;
                    break ;
                }
            }
        }

        reverse(nums.begin()+golaindex+1  , nums.end()) ;

    }
};