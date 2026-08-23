#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N;
    cin >> N;
    for (int i = 2; i <= N; i++)
    {
        int count = 0;
        for (int j = 2; j <= i; j++)
        {
            if (i % j == 0)
                count++;
        }
        if (count == 1)
            cout << i << " " ;
    }

    return 0;
}