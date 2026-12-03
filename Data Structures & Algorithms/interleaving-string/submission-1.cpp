class Solution
{
    struct TupleHash
    {
        size_t operator()(const tuple<int, int, int> &t) const
        {
            auto [a, b, c] = t;
            return hash<int>()(a) ^ hash<int>()(b) ^ hash<int>()(c);
        }
    };
    unordered_map<tuple<int, int, int>, int, TupleHash> memo;

public:
    bool isInterleaveHelper(string s1, string s2, string s3, int index1, int index2, int index3)
    {
        if (index1 == s1.size() && index2 == s2.size() && index3 == s3.size())
            return true;

        if (memo.find({index1, index2, index3}) != memo.end())
            return memo[{index1, index2, index3}];

        bool result = false;

        if((index1 < s1.size() && s1[index1] == s3[index3]) && (index2 < s2.size() && s2[index2] == s3[index3]))
        {
            result = isInterleaveHelper(s1, s2, s3, index1 + 1, index2, index3 + 1) || isInterleaveHelper(s1, s2, s3, index1, index2 + 1, index3 + 1);
            memo[{index1, index2, index3}] = result;
            return result;
        }

        if(index1 < s1.size() && s1[index1] == s3[index3])
        {
            result = isInterleaveHelper(s1, s2, s3, index1 + 1, index2, index3 + 1);
            memo[{index1, index2, index3}] = result;
            return result;
        }

        if(index2 < s2.size() && s2[index2] == s3[index3])
        {
            result = isInterleaveHelper(s1, s2, s3, index1, index2 + 1, index3 + 1);
            memo[{index1, index2, index3}] = result;
            return result;
        }
        // if (index1 <= s1.size() - 1 && index2 <= s2.size() - 1)
        // {
        //     if (s1[index1] == s3[index3] && s2[index2] == s3[index3])
        //     {
        //         result = isInterleaveHelper(s1, s2, s3, index1 + 1, index2, index3 + 1) || isInterleaveHelper(s1, s2, s3, index1, index2 + 1, index3 + 1);
        //         memo[{index1, index2, index3}] = result;
        //         return result;
        //     }
        //     else if (s1[index1] == s3[index3])
        //     {
        //         result = isInterleaveHelper(s1, s2, s3, index1 + 1, index2, index3 + 1);
        //         memo[{index1, index2, index3}] = result;
        //         return result;
        //     }
        //     else if (s2[index2] == s3[index3])
        //     {
        //         result = isInterleaveHelper(s1, s2, s3, index1, index2 + 1, index3 + 1);
        //         memo[{index1, index2, index3}] = result;
        //         return result;
        //     }
        // }

        // else if (index1 <= s1.size() - 1 && index2 == s2.size())
        // {
        //     if (s1[index1] == s3[index3])
        //     {
        //         result = isInterleaveHelper(s1, s2, s3, index1 + 1, index2, index3 + 1);
        //         memo[{index1, index2, index3}] = result;
        //         return result;
        //     }
        // }

        // else if (index1 > s1.size() - 1 && index2 == s2.size())
        // {
        //     if (s2[index2] == s3[index3])
        //     {
        //         result = isInterleaveHelper(s1, s2, s3, index1, index2 + 1, index3 + 1);
        //         memo[{index1, index2, index3}] = result;
        //         return result;
        //     }
        // }
        memo[{index1, index2, index3}] = false;
        return false;
    }


    bool isInterleave(string s1, string s2, string s3)
    {
        if (s1.size() + s2.size() != s3.size())
            return false;
        return isInterleaveHelper(s1, s2, s3, 0, 0, 0);
    }
};