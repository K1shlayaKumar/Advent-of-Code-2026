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

  array<int, 6> remaining{0};

  for (char c : input) {
    remaining[waypoints.find(c)]++;
  }

  cur = 0;
  ll max_total = 0;

  for (int i = 0; i < input.size(); i++) {
    for (int step = 6; step >= 1; step--) {
      int next = (cur + step) % 6;
      if (remaining[next] > 0) {
        remaining[next]--;
        max_total += step;
        cur = next;
        break;
      }
    }
  }

  cout << max_total << "\n";
  return 0;
}
