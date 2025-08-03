#include <iostream>
using namespace std;

#define N 1000003

int freq[N] ;

int main(void)
{


    int n, q;  cin >> n >> q;

    while (q--)
    {
        int z, x;  cin >> z >> x;

        if (z == 1)     freq[x]++;
        
        else if (z == 2)  cout << freq[x] << endl;

    }


}
