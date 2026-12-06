#include <iostream> 
#include <algorithm>
#include <vector>
#include <numeric> 
#include <limits>

#define ll long long 

int main(void) { 
  int n; 
  std::cin >> n; 

  std::vector<ll> p(n); 
  for(auto &_ : p) std::cin >> _; 

  ll ans = std::numeric_limits<long long>::max(); 

  for(int b = 0; b < (1 << n); b++) { 
    std::vector<ll> s1, s2; 
    for (int i = 0; i < n; i++) { 
      if (b & (1 << i)) s1.push_back(p[i]); 
      else s2.push_back(p[i]); 
    }

    // cout << "\n";
    // cout << "s1: "; for (auto &x : s1) { cout << x << ' '; } cout << "\n";
    // cout << "s2: "; for (auto &x : s2) { cout << x << ' '; } cout << "\n";

    ll g1 = std::accumulate(s1.begin(), s1.end(), 0LL); 
    ll g2 = std::accumulate(s2.begin(), s2.end(), 0LL); 
    
    ans = std::min(ans, std::abs(g1 - g2));
  }
  std::cout << ans << "\n";

}