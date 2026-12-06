#include <iostream>
#include <utility>
#include <queue>
#include <vector>

using Move = std::pair<std::pair<int, int>, int>;  

int main(void) {
	int64_t n; 
	std::cin >> n; 
	
	std::vector<std::vector<int>> sol(n, std::vector<int>(n, -1)); 

	Move start = std::make_pair(std::make_pair(0, 0), 0);
	sol[0][0] = 0;

	std::queue<Move> q; 
	q.push(start); 

	auto move = [&](const Move &m) -> bool { 
		auto r = m.first.first, c = m.first.second; 
		if (r >= n || c >= n || r < 0 || c < 0 || sol[r][c] != -1) return false; 
		q.push(m);
		sol[r][c] = m.second;
		return true; 
	}; 
	
	
	while (!q.empty()) { 
		Move top = q.front(); q.pop();			
		
		Move m1 { {top.first.first + 2, top.first.second + 1}, top.second + 1 }; 
		Move m2 { {top.first.first + 2, top.first.second - 1}, top.second + 1 };
		Move m3 { {top.first.first - 2, top.first.second + 1}, top.second + 1 };
		Move m4 { {top.first.first - 2, top.first.second - 1}, top.second + 1 }; 
		Move m5 { {top.first.first + 1, top.first.second + 2}, top.second + 1 }; 
		Move m6 { {top.first.first + 1, top.first.second - 2}, top.second + 1 };
		Move m7 { {top.first.first - 1, top.first.second + 2}, top.second + 1 };
		Move m8 { {top.first.first - 1, top.first.second - 2}, top.second + 1 }; 
		
		move(m1); move(m2); move(m3); move(m4); move(m5); move(m6); move(m7); move(m8); 
	}

	for (auto &r : sol) { 
		for (auto &c : r) { 
			std::cout << c << ' ';
		}
		std::cout << "\n";
	}
}
