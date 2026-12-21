#include <bits/stdc++.h>
using namespace std;
double f(double x)// polynomial solving 
{
       return 3 * x * x + 2.0 * x + 5.0;
       
}
int main()
{
       double c;
       cin >> c;
       double l = 0, r = max(1.0, c); // important to set r as max(1.0,c) because if c < 1, then the square root will be greater than c
       for (int i = 0; i < 50; i++)
       ///while(r-l  > 0.00000001)
       {
              {
                     double mid = (l + r) / 2;
                     if (f(mid) < c)
                     {
                            r = mid;
                     }
                     else
                     {
                            l = mid;
                     }
              }
       }
       cout << fixed << setprecision(10) << l << '\n';
}