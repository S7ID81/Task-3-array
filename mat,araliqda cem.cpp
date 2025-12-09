#include <iostream>
using namespace std;
void massiv(int A[],int n,int b,int c) {
    double s=0;

    for (int i=0; i<n-1; i++) {
        if (b<A[i] && A[i]<c)
            s = s + A[i];
    }
    cout << "Edelerin cem " << s;

}
int main () {
    int n;
    cout << "mas olcusun daxil edin " << endl;
    cin >> n;
    int A[n];
    cout << "element;aleri daxial edin" << endl;
    for(int i=0; i<n; i++) {
        cin >> A[i];
    }
    int b;
    int c;

    cout << "ilk ededi daxil edin: ";
    cin >> b;
    cout << "Son ededi daxil edin: ";
    cin >> c;

    massiv(A, n, b, c);

    return 0;
}