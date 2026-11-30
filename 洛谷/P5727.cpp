//第一次提交忘记输出原来数字了
// 题解（想麻烦了）：
// #include<bits/stdc++.h>
// using namespace std;
// int n,a[100010],t=1;
// int main(){
//     cin>>n;
//     a[0]=n;
//     while(n!=1){
//         if(n%2==1) n=n*3+1;
//         else n/=2;
//         a[t]=n;
//         t++;
//     }
//     t--;
//     for(int i=t;i>=0;i--) cout<<a[i]<<" ";
//     return 0;
// }

#include <iostream>
int arr[1000000];
int main(void) {
    int n;
    int count=0;
    std::cin >> n;
    int temp=n;
    for (int i=0;n!=1;i++) {
        if (n%2==0) {
            n=n/2;
            arr[i]=n;
            count++;
        }
        else {
            n=n*3+1;
            arr[i]=n;
            count++;
        }
    }
    for (int i=count-1;i>=0;i--) {
        std::cout << arr[i]<<" ";
    }
    std::cout << temp<<std::endl;
}