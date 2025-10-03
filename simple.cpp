#include <bits/stdc++.h>
using namespace std;

// void printpattern1(int n){
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }

// void printpattern2(int n){
//     for(int i=0;i<n;i++){
//         for(int j=0;j<=i;j++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }

// void printpattern3(int n){
//     for(int i=0;i<n;i++){
//         for(int j=0;j<=i;j++){
//             cout<<j;
//         }
//         cout<<endl;
//     }
// }

// void printpattern4(int n){
//     for(int i=0;i<n;i++){
//         for(int j=0;j<=i;j++){
//             cout<<i;
//         }
//         cout<<endl;
//     }
// }

// void printpattern5(int n){
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n-i;j++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }

// void printpattern6(int n){
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n-i;j++){
//             cout<<" ";
//         }
//         for(int j=0;j<2*i+1;j++){
//             cout<<"*";
//         }
//          for(int j=0;j<n-i;j++){
//             cout<<" ";
//         }
//         cout<<endl;
//     }
// }

// void printpattern7(int n){
//     for(int i=0;i<n;i++){
//         for(int j=0;j<=i;j++){
//             cout<<" ";
//         }
//         for(int j=0;j<2*n-(2*i+1);j++){
//             cout<<"*";
//         }
//          for(int j=0;j<=i;j++){
//             cout<<" ";
//         }
//         cout<<endl;
//     }
// }

// void printpattern8(int n){
//     for(int i=0;i<=2*n-1;i++){
//         int stars=i;
//         if(i>n){
//             stars= 2*n-i;
//         }
//         for(int j=0;j<stars;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }

// void printpattern9(int n){
//     int start=0;
//     for(int i=0;i<n;i++){
//         if(i%2==0)start=1;
//         else start=0;
//         for (int j=0;j<=i;j++){
//             cout<<start<<" ";
//             start=1-start;
//         }
//         cout<<endl;
//     }
// }

// void printpattern10(int n){
//     int space= 2*(n-1);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<j;
//         }
//          for(int j=1;j<=space;j++){
//             cout<<" ";
//         }
//          for(int j=1;j<=i;j++){
//             cout<<j;
//         }
//         cout<<endl;
//         space=space-2;
//     }
// }
int main() {
	int n;
	cin>>n;
	printpattern10(n);
}
