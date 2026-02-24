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

ll N;
vl lst;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> N;
  lst = vl(2 * N);
  for (auto&& x : lst) cin >> x;

  ll ans = 0;
  for (auto k = 1; k <= N; ++k) {
    bool ct_begin = false;
    ll ct = 0;
    for (const auto& x : lst) {
      if (x == k) {
        if (ct_begin)
          break;
        else {
          ct_begin = true;
        }
      } else {
        if (ct_begin) ++ct;
      }
    }

    ans = max(ans, ct);
  }

  cout << ans;

  return 0;
}
