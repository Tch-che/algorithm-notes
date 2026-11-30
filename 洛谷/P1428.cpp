// 题解：（暴力出奇迹）
// #include<iostream>
// #include<math.h>
// using namespace std;
// int main(){
//     int x,a[100000],s=0;
//     cin>>x;
//     for(int i=1;i<=x;i++){
//         cin>>a[i];
//     }
//     cout<<0<<" ";
//     for(int j=2;j<=x;j++){
//         for(int k=j-1;k>=1;k--){
//             if(a[j]>a[k]){
//                 s=s+1;
//             }
//         }
//         cout<<s<<" ";
//         s=0;
//     }
// }
#include <iostream>

int main(void) {
    int n;
    int arr[100];
    std::cin >> n;
    for (int i=0; i<n; i++) {
        std::cin >> arr[i];
    }
    for (int i=0; i<n; i++) {
        int count=0;
        for (int j=0; j<i; j++) {
            if (arr[i]>arr[j]) {
                count++;
            }
        }
        std::cout << count <<" ";
    }
}