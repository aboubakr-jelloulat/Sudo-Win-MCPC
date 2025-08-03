#include <iostream>
#include <set>

using namespace std;


typedef long long ll;

void fast ()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

}

int main()
{

    fast();

    int n;  cin >> n;

    set<ll> s;

    for (int i = 0; i < n; i++)
    {
        int nb;  cin >> nb;

        s.insert(nb);

    }
        
    cout << s.size() << endl;

    return 0;
}

