#include <iostream>
using namespace std;

void mesafe(int a[], int n){
    int s=-1, h=-1;
    for(int i=0; i<n-1; i++){
        if(a[i]==0){
            s=i;
            break;
        }
    }
    for(int j=n-1; j>0; j--){
        if(a[j]==0){
            h=j;
            break;
        }
    }
    if(s==-1 || s==h){
        cout << "Mesafe tapilmadi:/ " << endl;

    }else{
        cout << "Mesafe " << h - s << " addimdir!" << endl;
    }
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
    mesafe(a, n);
    return 0;
}