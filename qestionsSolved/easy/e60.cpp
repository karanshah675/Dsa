class Solution {
public:
 
    void merge(int low,int mid,int high,vector<int>& vc){
        int i=low;
        int j=mid+1;
        vector<int> temp;
        while(i<=mid && j<=high){
            if(vc[i]<=vc[j]){
                temp.push_back(vc[i]);
                i++;
            }else{
                temp.push_back(vc[j]);
                j++;
            }
        }
        while(i<=mid){
            temp.push_back(vc[i]);
            i++;
        }
        while(j<=high){
            temp.push_back(vc[j]);
            j++;
        }
        for(int i=0;i<temp.size();i++){
            vc[i+low]=temp[i];
        }
    }
       void mergeSort(int low, int high, vector<int>& vc) {
        if (low < high) {

            int mid = low + (high - low) / 2;
            mergeSort(low,mid,vc);
            mergeSort(mid+1,high,vc);
            merge(low,mid,high,vc);
        }
    }
    int maximumProduct(vector<int>& nums) {
        int n=nums.size();
        mergeSort(0,n-1,nums);
           int product1 = nums[n-1] * nums[n-2] * nums[n-3];

        int product2 = nums[0] * nums[1] * nums[n-1];

        return max(product1, product2);
    }
};
