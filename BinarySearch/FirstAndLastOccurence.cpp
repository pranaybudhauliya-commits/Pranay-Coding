// class Solution {
// public:
//     vector<int> searchRange(vector<int>& arr, int target) {
//         int n = arr.size();
//         vector<int> ans(2,-1);
//         int beg = 0;
//         int end= n-1;
//         int mid;
//         while(beg<=end){
//             mid = (beg+end)/2;
//             if(arr[mid]== target){
//                 ans[0] = mid;
//                 end = mid-1;
//             }
//             else if(arr[mid]>target){
//                 end = mid -1;
//             }
//             else
//              beg = mid + 1;
//         }
//         beg = 0;
//         end = n-1;
//     while(beg<=end){
//         mid = (beg+end)/2;
//         if(arr[mid]== target){
//             ans[1] = mid;
//            beg = mid+1;
//         }
//         else if(arr[mid]>target){
//             end = mid-1;
//         }
//         else
//         beg = mid +1;
//     }
//     return ans;
//     }
// };