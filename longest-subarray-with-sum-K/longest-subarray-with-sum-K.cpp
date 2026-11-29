// For a array having positive and the negative integers, we have to find the length of the longest subarray having sum equal to K.
#include <unordered_map>

int longestSubarrayWithSumK(vector<int> a, long long k)
{
    unordered_map<long long, int> mp;
    int maxlength = 0;
    long long sum = 0;

    for (int i = 0; i < a.size(); i++)
    {
        sum += a[i];

        if (sum == k)
        {
            maxlength = max(maxlength, i + 1);
        }

        long long remove = sum - k;
        if (mp.find(remove) != mp.end())
        {
            maxlength = max(maxlength, i - mp[remove]);
        }

        // Only store the first occurrence of sum
        if (mp.find(sum) == mp.end())
        {
            mp[sum] = i;
        }
    }

    return maxlength;
}

// Only for positive integers, we can use the sliding window technique to find the longest subarray with sum equal to K.
int longestSubarrayWithSumK(vector<int> a, long long k)
{
    // Write your code here

    int left, right, maxlength;
    int sum = 0;
    maxlength = 0;
    left = right = 0;
    int len = a.size();

    while (right < len)
    {

        sum += a[right];
        while (sum > k && left < right)
        {
            sum -= a[left];
            left++;
        }
        if (sum == k)
        {
            maxlength = max(maxlength, right - left + 1);
        }
        right++;
    }

    return maxlength;
}