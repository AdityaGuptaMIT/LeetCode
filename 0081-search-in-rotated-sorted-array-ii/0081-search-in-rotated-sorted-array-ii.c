bool search(int* nums, int numsSize, int target) {
    int low = 0 ;
    int high = numsSize - 1 ;
    int mid ;

    while (low <= high) {
        
        mid = (low + high) / 2 ;

        if (nums[mid] == target) {
            return true ;
        }

        else if (nums[low] == nums[mid]) {
            low++ ;
        }

        else if (nums[low] <= nums[mid]) {
            if (nums[low] <= target && target <= nums[mid]) {
                high = mid - 1 ;
            }
            else {
                low = mid + 1 ;
            }
        }

        else {
            if (nums[mid] <= target && target <= nums[high]) {
                low = mid + 1 ;
            }
            else {
                high = mid - 1 ;
            }
        }
    }

    return false ;
}