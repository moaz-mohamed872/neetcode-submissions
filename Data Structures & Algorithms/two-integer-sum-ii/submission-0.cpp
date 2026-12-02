class Solution {
public:
      vector<int> twoSum(vector<int> &numbers, int target)
    {
        vector<int> ret(2);

        int lPtr = 0, rPtr = numbers.size() - 1;
        while (lPtr < rPtr)
        {
            if (numbers[lPtr] + numbers[rPtr] == target)
            {
                ret[0] = lPtr + 1;
                ret[1] = rPtr + 1;
                return ret;
            }
            else if (numbers[lPtr] + numbers[rPtr] > target)
            {
                rPtr--;
            }
            else
            {
                lPtr++;
            }
        }
        
        return ret;
    }
};
