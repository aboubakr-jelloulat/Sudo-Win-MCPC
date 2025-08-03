#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n, q;
    cin >> n >> q;
 
    long long arr[n + 4];
 
    for (int i = 1; i <= n; i++)
        cin >> arr[i];
 
 
    long long prfx[n + 4];
    prfx[0] = 0;
    for (int i = 1; i <= n; i++)
        prfx[i] = prfx[i - 1] + arr[i];
 
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        cout << prfx[r] - prfx[l - 1] << endl;
    }
}