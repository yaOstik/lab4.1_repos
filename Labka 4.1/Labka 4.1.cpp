#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int k, N, i;
    double S;

    cout << "k = "; cin >> k;
    cout << "N = "; cin >> N;

    // 1) while
    S = 1.0;
    i = k;
    while (i <= N)
    {
        S *= ((1.0 * i * i) / (N * N)) * cos((1.0 * N * N) / (i * i));
        i++;
    }
    cout << "while   = " << S << endl;

    // 2) do...while
    S = 1.0;
    i = k;
    do {
        S *= ((1.0 * i * i) / (N * N)) * cos((1.0 * N * N) / (i * i));
        i++;
    } while (i <= N);
    cout << "do while= " << S << endl;

    // 3) for (i++)
    S = 1.0;
    for (i = k; i <= N; i++)
    {
        S *= ((1.0 * i * i) / (N * N)) * cos((1.0 * N * N) / (i * i));
    }
    cout << "for++   = " << S << endl;

    // 4) for (i--)
    S = 1.0;
    for (i = N; i >= k; i--)
    {
        S *= ((1.0 * i * i) / (N * N)) * cos((1.0 * N * N) / (i * i));
    }
    cout << "for--   = " << S << endl;

    return 0;
}
