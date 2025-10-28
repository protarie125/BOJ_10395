#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

vl X, Y;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  X = vl(5);
  for (auto&& x : X) cin >> x;

  Y = vl(5);
  for (auto&& y : Y) cin >> y;

  bool ans = true;
  for (auto i = 0; i < 5; ++i) {
    if (X[i] == Y[i]) ans = false;
  }

  cout << (ans ? "Y" : "N");

  return 0;
}
