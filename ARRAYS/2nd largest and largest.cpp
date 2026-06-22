class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        int largest = arr[0];
        int sLargest = INT_MIN;
        
        for(int i = 0; i < arr.size(); i++){
            if(arr[i] > largest){
                sLargest = largest;
                largest = arr[i];
            }
            else if(arr[i] > sLargest && arr[i] < largest){
                sLargest = arr[i];
            }
        }
        
        if(sLargest == largest || sLargest == INT_MIN){
            return -1;
        }
        return sLargest;
    }
};