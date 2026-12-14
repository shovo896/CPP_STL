#include <bits/stdc++.h>
#include <vector>
using namespace std;
long long fun(string t , vector<int> &a, int tar)
{ // median = tar korte minimum korte hbe
       int n = a.size();
       int res = 0;
       for (int i = n / 2; i < n; ++i)
       {
              if (a[i] <= tar)
              {
                     res += tar - a[i];
              }
              else
              {
                     break;
              }
       }
       return res;
}
int main()
{
       int n, k;
       cin >> n >> k;
       vector<int> a(n);
       for (auto &i : a)
              cin >> i;
       sort(a.begin(), a.end());
       int l = 1, r = 2e9;
       while (l < r)
       {
              int mid = (l + (r - l + 1)) / 2;

              if (fun(a, mid) <= k)
              {
                     l = mid;
              }
              else
              {
                     r = mid - 1;
              }
       }

       cout << l << '\n';
}