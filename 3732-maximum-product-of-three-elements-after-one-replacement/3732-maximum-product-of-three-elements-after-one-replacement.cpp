class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        int skipInd ;
        long long int largest = 0 ;
        long long int largest2nd = 0 ;
        int flag = 0 ;

        for (int i=0 ; i<nums.size() ; i++) {

            if (nums[i] < 0) {

                if ((-1)*nums[i] > largest) {
                    largest = (-1)*nums[i] ;
                    skipInd = i ;
                    flag = 1 ;
                }
            }

            else {

                if (nums[i] > largest) {
                    largest = nums[i] ;
                    skipInd = i ;
                    flag = 0 ;
                }
            }
        }

        if (flag == 1) {
            largest = (-1)*largest ;
            flag = 0 ;
        }



        for (int i=0 ; i<nums.size() ; i++) {

            if (i == skipInd) 
                continue ;

            if (nums[i] < 0) {

                if ((-1)*nums[i] > largest2nd) {
                    largest2nd = (-1)*nums[i] ;
                    flag = 1 ;
                }
            }

            else {
                    
                    if (nums[i] > largest2nd) {
                    largest2nd = nums[i] ;
                    flag = 0 ;
                }
            }
        }

        if (flag == 1) {
            largest2nd = (-1)*largest2nd ;
        }

        if (largest*largest2nd < 0) {
            return largest*largest2nd*(-1)*100000 ;
        }

        else
            return largest*largest2nd*100000 ;
    }
};