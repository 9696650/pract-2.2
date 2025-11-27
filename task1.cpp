#include <iostream>
using namespace std;

int main() {
    int n, m;

    
    cin >> n;
    int* A = new int[n];
    for (int i = 0; i < n; i++)
        cin >> A[i];


    cin >> m;
    int* B = new int[m];
    for (int i = 0; i < m; i++)
        cin >> B[i];

    
    int minA = A[0];
    for (int i = 1; i < n; i++) {
        if (A[i] < minA)
            minA = A[i];
    }

 
    for (int i = 0; i < m; i++) {
        if (B[i] > 0)
            B[i] = minA;
    }

    
    for (int i = 0; i < m; i++)
        cout << B[i] << " ";

   
    delete[] A;
    delete[] B;

    return 0;
}
