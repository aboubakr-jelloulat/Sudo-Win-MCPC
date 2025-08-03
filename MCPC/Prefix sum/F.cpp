#include <bits/stdc++.h>
using namespace std;


typedef long long ll;

ll  prifix[1000005];

int main(void)
{
    int n, q;   cin >> n >> q;

    ll arr[n + 1];

    for (ll i = 1; i <= n; i++)   cin >> arr[i];

    while (q--)
    {
        ll l, r, val;  cin >> l >> r >> val;

        prifix[l] += val;
        prifix[r + 1] -= val;

    }

    for (ll i = 1; i <= n; i++)
        prifix[i] += prifix[i - 1];

    for (int i = 1; i <= n; i++)
        cout << prifix[i] + arr[i] << " ";

    cout << endl;

    return 0;
}
