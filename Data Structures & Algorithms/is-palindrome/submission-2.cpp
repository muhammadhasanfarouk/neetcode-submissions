class Solution {
public:
    bool isPalindrome(string s)
    {
        vector<char> v;
        for(auto i = 0; i < s.size(); i++)
        {
            if((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= '0' && s[i] <= '9'))
            {
                v.push_back(tolower(s[i]));
            }
        }

            int i = 0, j = v.size()-1;

            while(i<j)
            {      
                if(v[i] != v[j])
                {
                    return false;
                }
                i++;
                j--;
            }

        return true;    
    }
};





// class Solution {
// public:
//     bool isPalindrome(string s)
//     {
//         vector<char> v;
//         for(auto i = 0; i < s.size(); i++)
//         {
//             if((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z'))
//             {
//                 v.push_back(s[i]);
//             }
//             if(v[i] == 'I' && i == 0)
//             {
//                 v[i] = tolower(v[i]);
//             }
//             else if(v[i] == 'I' && i == s.size()-1)
//             {
//                 v[i] = tolower(v[i]);
//             }

//             else if(v[i] == 'I' && v[i-1] == ' ' && v[i+1] == ' ')
//             {
//                 v[i] = tolower(v[i]);
//             }
//         }
//         int midIndex = v.size() / 2;
//         if(s.size()%2 != 0)
//         {
//             v.erase(v.begin() + midIndex);
//         }


//         s[0] = tolower(s[0]);
    
//         // for(auto i = 0; i < s.size(); i++)
//         // {
//         //     if((s[i] < 'a' || s[i] > 'z') || (s[i] < 'A' || s[i] > 'Z'))
//         //         s.erase(i, i+1) ;           
//         // }

//             int i = 0, j = v.size()-1;

//             while(i<j)
//             {      
//                 if(v[i] != v[j])
//                 {
//                     return false;
//                 }
//                 i++;
//                 j--;
//             }

//         return true;    
//     }
// };
