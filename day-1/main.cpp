#include <bits/stdc++.h>
using namespace std;

bool cmp(const pair<int, int> &a, const pair<int, int> &b) {
  if (a.second != b.second)
    return a.second > b.second;
  return a.first < b.first;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  ifstream fin("input.txt");

  unordered_map<int, int> freq;

  int x;
  while (fin >> x) {
    freq[x]++;
  }

  vector<pair<int, int>> v(freq.begin(), freq.end());

  sort(v.begin(), v.end(), cmp);

  for (int i = 0; i < 3; i++) {
    cout << v[i].first << '\n';
  }

  cout << v[0].first * v[1].first * v[2].first << endl;

  int n = v.size();

  cout << v[n - 1].first * v[n - 2].first * v[n - 3].first << endl;
  return 0;
}
