class Solution {
public:
    int maxArea(vector<int>& height) {
        //container with most water
        //height={1,8,6,2,5,4,8,3,7}
        // answer = max(ans,min(height[i],height[j])*(j-i))
        int n=height.size();
        int i=0,j=n-1,ans=0;
        while(i<j){
            if(height[i]<height[j]){
                ans = max(ans,height[i]*(j-i));
                i++;
            }else{
                ans = max(ans,height[j]*(j-i));
                j--;
            }
        }
        return ans;

    }
};