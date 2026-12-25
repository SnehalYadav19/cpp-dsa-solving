//Leetcode Problem NO-'912' Using Selection-Sort
/*
class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        
       for(int i=0 ; i<nums.size()-1 ; i++) {
            int minIndex=i;
            for(int j=i+1;j<nums.size();j++) {
                    if(nums[j]<nums[minIndex]) {
                    minIndex= j;   
                    }
            }
            swap(nums[i],nums[minIndex]);
        }
        
        return nums;
       
    }
*/
//Explaination--
//Here, first I select the integer at the minimum index and then mark it as the minimum index is equal to i. Then it operates over the loop as j, and if j is greater than the minimum index, then the minimum index accesses the value as j and swaps the integer. 

//-----------------------------------------------------------------------------------------------------------------------------------------

//Leetcode Problem NO-'912' Using Bubble-Sort
/*
class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        for(int i = nums.size()-1; i>=0;i--) {
            int didSwap=0;
            for(int j=0;j<=i-1;j++){
                if(nums[j]>nums[j+1]) {
                    swap(nums[j],nums[j+1]);
                    didSwap=1;
                }
         
            }
             if(didSwap == 0) {
                break;
            }

       
        }
    return nums;
    }
};
*/
//Explanation--
//Here, first, I do iterate over the loop over the entire array, and `j` selects the two adjacent numbers and compares whether `j` is greater than `j + 1`. If `j` is greater than `j + 1`, then it swaps the integer, and hence the loop follows.
//There is also one case: if the full array is sorted initially, then we don't have to conduct this loop for O(n²) because this will also take our space complexity and increase our time complexity. We introduce a new character, like `did_swap`.
// If `did_swap` is 0, then we will break the loop, and if `did_swap` is 1, we will not break the loop, and hence the entire code will follow. 

//-----------------------------------------------------------------------------------------------------------------------------------------

//Leetcode Problem NO-'912' Using Insertion-Sort

/*
class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        for(int i = 0; i<=nums.size()-1;i++) {
            int j=i;
            while( j>0 && nums[j-1]>nums[j]) {
                swap(nums[j],nums[j-1]);
                j--;
            }
        }
    return nums;
    }
};*/
//Explanation--it basically iterates over the full array and sees whether element `j` is greater than `j - 1` or not. If the element `j` is greater than `j - 1`, then it swaps the integer and makes the array sorted. 


//-----------------------------------------------------------------------------------------------------------------------------------------

