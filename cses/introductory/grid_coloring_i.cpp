#include <iostream> 
#include <vector> 
#include <string> 
#include <utility> 
#include <queue>

using namespace std;

#define fi first
#define se second

vector<string> g; 
int n, m; 
vector<char> c {'A', 'B', 'C', 'D'};
vector<int> dx {-1, 1, -1, 1}; 
vector<int> dy {1, -1, -1, 1}; 

using point = pair<int, int>;  

void bfs() { 
	queue<point> q; 	
	point start {0, 0}; 
	q.push(start);
	while (!q.empty()) { 
		point curr = q.front(); 
		q.pop(); 
		
		int cc = g[curr.fi][curr.se]; 
		for (int i = 0; i < 4; i++) { 
			int nx {curr.fi + dx[i]}; 
			int ny {curr.fi + dy[i]}; 
			if (nx >= 0 && nx < n && ny >= 0 && ny < m) { 
				for (int j = 0; i < 4; j++) { 
					if (c[j] != curr 
				}
			}
		}

	}
	return;
}

int main(void) { 
	cin >> n >> m; 
	g = vector<string>(n); 
	for (auto &r : g) cin >> r;
	bfs();
	for (auto &r : g) { cout << r << '\n'; }
}
