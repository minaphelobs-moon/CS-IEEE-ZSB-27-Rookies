
// #include <iostream>

#include <bits/stdc++.h>

#include <algorithm>

#include <vector>

#include <cmath>

#define ull unsigned long long

#define ll long long

#define int long long

using namespace std;

template <typename T>
ostream &operator<<(ostream &os, vector<T> &v)
{
    for (auto &i : v)
        os << i << ' ';
    return os;
}

template <typename T>
istream &operator>>(istream &is, vector<T> &v)
{
    for (auto &i : v)
        is >> i;
    return is;
}

int di[] = {1, -1, 0, 0, 1, -1, 1, -1};
int dj[] = {0, 0, 1, -1, 1, -1, -1, 1};

ll mod = 1e9 + 7;

void solve()
{

    string s;
    cin >> s;
    int mx = 1, n = s.size(), len = 1;
    for (int i = 1; i < n; i++)
    {
        if (s[i] == s[i - 1])
            len++;
        else
        {
            mx = max(mx, len);
            len = 1;
        }
    }
    mx = max(mx, len);
    cout << mx << endl;
}

signed main()
{

    // freopen("mex.in","rt",stdin);
    // freopen("input.txt","r",stdin); freopen("output.txt","w",stdout);
    ios::sync_with_stdio(false);

    cin.sync_with_stdio(0);
    // cin.tie(0);
    cout.sync_with_stdio(0);
    // cout.tie(0);
    cin.tie(nullptr);
    cout.tie(nullptr);

    // cout<<"start\n";
    // seive();
    // pre();

    int t = 1;
    // cin >> t;

    // int x=1;

    while (t--)
    {

        // cout<<"Case #"<<x<<": ";

        solve();

        // x++;
    }

    return 0;
}
