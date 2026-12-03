#include <bits/stdc++.h>
using namespace std;

class TimeMap
{
private:
   unordered_map<string, vector<pair<string, int>>> hash;

public:
   TimeMap() : hash() {}

   void set(string key, string value, int timestamp)
   {
      hash[key].emplace_back(value, timestamp);
   }

   string get(string key, int timestamp)
   {
      string ret = "";
      if (hash.find(key) != hash.end())
      {
         auto values = hash.find(key); // Values it to pair<string, vector<pair<string, int>>>

         int m, l = 0, r = values->second.size() - 1;
         while (l <= r)
         {
            m = (l + r) / 2;
            if (values->second[m].second <= timestamp)
            {
               if(values->second[m].second == timestamp)
               {
                  return values->second[m].first;
               }
               
               ret = values->second[m].first;
               l = m + 1;
            }

            else
            {
               r = m - 1;
            }
         }
      }
      return ret;
   }
};
