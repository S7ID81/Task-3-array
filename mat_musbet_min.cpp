#include<iostream>
using namespace std;
void enkicikmusbet(int a[],int n){
int b[n];
int k=0;
for(int i=0;i<n;i++){
    if(a[i]>0){
        b[k]=a[i];
        k++;
    }
}
int m=b[0];
for(int i=0;i<k;i++){
    if(b[i]<m){
        m=b[i];
    }
}    

cout << "en kıcık "<< m<<endl;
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
enkicikmusbet(a,n) ;
return 0;}
