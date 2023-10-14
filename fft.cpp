#include <iostream>
#include <cmath> 
#include <complex> 
#include <vector> 
using namespace std; 
typedef complex<double> Complex; 

vector<Complex> dft(vector<Complex>& x) 
{ 
    int N = x.size(); 
    //Corner case 
    if (N == 1) return x; 
    vector<Complex> X(N); 
    // Divide: Splitting odd and even 
    vector<Complex> even(N/2), odd(N/2); 
    for (int i = 0; i < N/2; ++i) 
    { 
        even[i] = x[i*2]; 
        odd[i] = x[i*2 + 1]; 
    } // Conquer: Recursive DFT 
    vector<Complex> Even = dft(even); 
    vector<Complex> Odd = dft(odd); 
    //Merge 
    for (int k = 0; k < N/2; ++k) 
    { Complex t = polar(1.0, -2.0 * M_PI * k / N) * Odd[k]; X[k] = Even[k] + t; 
    X[k + N/2] = Even[k] - t; } return X; } 
    
    int main() 
    { 
        int numPoints; 
        cout << "Enter the number of points: "; 
        cin >> numPoints; 
        vector<Complex> x(numPoints); 
        cout << "Enter the points: "; 
        for (int i = 0; i < numPoints; i++) 
        { 
            cin >> x[i]; 
        }
        
        vector<Complex> X = dft(x); 
        cout << "DFT of x:\n"; 
        for (int i = 0; i < X.size(); ++i) 
        {
            cout << "X(" << i+1 << ") = " << X[i].real(); 
            if (X[i].imag() != 0) 
            {
                cout << " + " << X[i].imag() << "i"; 
            } 
            cout << "\n"; 
        } 
    return 0; 
}