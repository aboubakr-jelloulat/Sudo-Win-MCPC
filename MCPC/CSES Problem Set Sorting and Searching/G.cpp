#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long x;    cin >> n >> x;

    unordered_map<long long, int> seen;

    for (int i = 1; i <= n; i++)
    {
        long long a;  cin >> a;

        if (seen.count(x - a))
        {
            cout << seen[x - a] << " " << i << '\n';
            return 0;
        }
        seen[a] = i;
    }

    cout << -1 << '\n';
    return 0;
}

