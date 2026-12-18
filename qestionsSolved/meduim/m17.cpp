class Solution {
public:
    int maxArea(vector<int>& height) {
        //brute force checking every container with left boundery and right boundery 
        //selecting maximume container
        int ans=0;
        for(int i=0;i<height.size()-1;i++){//left boundery
            for(int j=i+1;j<height.size();j++){//right bounery
                int w = j-i;//each has one gap ex:3-1=2 
                int h = min(height[i],height[j]);//minimum hight of left or right boundery because water will overflaw without minimum
                int area = w*h;//calculating area
                ans = max(ans,area);//max amoung till now.
            }
        }
        return ans;
    }
};
//O(n^2)

class Solution {
public:
    int maxArea(vector<int>& height) {
        //optimal approach-two pointer
        int left = 0;
        int right = height.size()-1;
        int maxAns = 0;
        while(left<right){
            int w = right-left;
            int h = min(height[left],height[right]);
            int ans = h*w;
            maxAns=max(maxAns,ans);
            //main logic: we change max height from both if because minimum bar form both side will deside size of container ex : left-8 and right-5 in this we can only fill 5, and if we change to left-12 there will no change in size of container.
            height[left]<height[right]?left++:right--;
        }
        return maxAns;
    }
};
//O(n)
