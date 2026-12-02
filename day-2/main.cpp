#include <bits/stdc++.h>
using namespace std;

#define fast_io                                                                \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);                                                               \
  cout.tie(NULL);

using ll = long long;
using ld = long double;
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

int main() {
  fast_io;

  string input;
  cin >> input;

  const string waypoints = "roygbv";
  int cur = 0;
  int total = 0;

  for (char c : input) {
    int next = waypoints.find(c);

    int step = (next - cur + 6) % 6;
    if (step == 0)
      step = 6;

    total += step;
    cur = next;
  }

  cout << total << "\n";

  return 0;
}
