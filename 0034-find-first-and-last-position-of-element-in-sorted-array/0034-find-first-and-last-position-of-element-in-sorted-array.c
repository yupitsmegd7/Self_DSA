/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* searchRange(int* nums, int numsSize, int target, int* returnSize) {

    int l=0;
    int r= numsSize-1;
    int mid;

    int* result=malloc(2*sizeof(int));
    *returnSize=2;

    result[0]=result[1]=-1;

    while(l<=r){
        mid=l+(r-l)/2;

        if (nums[mid]==target){
            result[0]=mid;
            r=mid-1;
        }
        else if (nums[mid]<target ){
            l=mid+1;
        }

        else {
            r=mid-1;
        }
        
    }

    l=0;
    r=numsSize-1;

    while(l<=r){
        mid=l+(r-l)/2;

        if (nums[mid]==target){
            result[1]=mid;
            l=mid+1;
        }
        else if (nums[mid]<target ){
            l=mid+1;
        }

        else {
            r=mid-1;
        }
        
    }

    return result;
}