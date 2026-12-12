#include <iostream>
#include <vector>
using namespace std;

const int N = 2;

// Function to multiply two matrices using Strassen's method
void strassen(int A[N][N], int B[N][N], int C[N][N])
{
    int M1, M2, M3, M4, M5, M6, M7;

    // Calculate seven products
    M1 = (A[0][0] + A[1][1]) *
         (B[0][0] + B[1][1]);

    M2 = (A[1][0] + A[1][1]) * B[0][0];

    M3 = A[0][0] *
         (B[0][1] - B[1][1]);

    M4 = A[1][1] *
         (B[1][0] - B[0][0]);

    M5 = (A[0][0] + A[0][1]) * B[1][1];

    M6 = (A[1][0] - A[0][0]) *
         (B[0][0] + B[0][1]);

    M7 = (A[0][1] - A[1][1]) *
         (B[1][0] + B[1][1]);

    // Calculate result matrix elements
    C[0][0] = M1 + M4 - M5 + M7;
    C[0][1] = M3 + M5;
    C[1][0] = M2 + M4;
    C[1][1] = M1 - M2 + M3 + M6;
}

int main()
{
    int A[N][N], B[N][N], C[N][N];

    cout << "Enter elements of first matrix:\n";

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> A[i][j];
        }
    }

    cout << "Enter elements of second matrix:\n";

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> B[i][j];
        }
    }

    strassen(A, B, C);

    cout << "\nResultant Matrix:\n";

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}