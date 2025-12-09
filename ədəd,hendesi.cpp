#include <iostream>
#include <cmath>
using namespace std;

void massiv(int a[], int n){
    int s=0, o=0;
    double g;
    double h =1;
    int y = n - (n/2);
    for(int i=0;i<=(n/2)-1;i++){
        s = s + a[i];
        o = s / (n/2);
    }
    for(int j=n/2;j<=n-1; j++){
        h = h * a[j];
    }
    g = pow(h, 1.0 / y );

    cout << "Ededi orta " << o << " Hendesi orta " << g << endl;

}

int main (){
int n;
cout << "mas olcusun daxil edin " << endl;
cin >> n;
int a[n];
cout << "element;aleri daxial edin" << endl;
for(int i=0;i<n;i++){
cin >> a[i];
} 
    massiv(a,n);
    return 0;
}