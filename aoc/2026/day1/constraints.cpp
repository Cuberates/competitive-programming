#include <iostream>
#include <cmath> 
#include <algorithm> 

using i64 = int64_t;   

int main(void) {
	i64 counts = 0, max = 0; 
	i64 x;  
	while (std::cin >> x) { 
		counts++; 
		max = std::max(x, max); 
	}
	std::cout << "Counts: " << x << "\n"; 
	std::cout << "Max nums: " << max << "\n"; 
}
