#include <iostream> 
#include <vector>
#include <map>
#include <limits>
#include <utility> 

using i64 = int64_t; 

int main(void) {
   std::map<i64, i64> freq;
      i64 x; 
   while (std::cin >> x)
      freq[x]++; 
   std::vector<std::pair<i64, i64>> counts; 
   for (auto& p : freq) 
      counts.push_back(std::move(p)); 

   std::sort(counts.begin(), counts.end(), [&](
      const std::pair<i64, i64>& p1, 
      const std::pair<i64, i64>& p2)
      -> bool { 
         return p1.second < p2.second; 
      });

   for (const auto& count : counts) { 
      std::cout << count.first << " " << count.second << "\n"; 
   }
      
   i64 ansPart1 = 1; 
   i64 ansPart2 = 1; 
   for (auto idx = 0; idx < counts.size(); idx++) { 
      if (idx >= counts.size() - 3) { 
         // std::cout << counts[idx].first << "\n";
         ansPart1 *= counts[idx].first; 
      }
      if (idx < 3) { 
         ansPart2 *= counts[idx].first; 
      }
   }
   
   std::cout << "Part 1: " << ansPart1 << "\n";
   std::cout << "Part 2: " << ansPart2 << "\n";
}
