//题解：#include<iostream>
// #include<string>
// using namespace std;
// int n,x,num=0,t=1,ans=0,cnt=1;
// string a,b;
// int main(){
//     cin>>b;                            先输入一行
//     n=b.size();                        获取长度
//     cout<<n<<" ";                      先输出长度
//     while(cin>>a){                     循环存入
//         b+=a;                          拼接
//     }
//     if(b[0]!='0') cout<<"0 ";
//     for(int i=1;i<n*n;i++){
//         if(b[i]==b[i-1]){
//             t++;
//         }
//         else{
//             cout<<t<<" ";
//             t=1;
//         }
//     }
//     cout<<t;
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> a;
    string s;
    while (cin >> s) {//从ai学的，要好好学习了
        a.push_back(s);
    }

    int cnt = a.size();
    cout << cnt << " ";

    int sum = 0;
    char sNow = '0';

    for (int i = 0; i < cnt; i++) {
        for (int j = 0; j < cnt; j++) {
            if (a[i][j] == sNow) {
                sum++;
            } else {
                cout << sum << " ";
                sum = 1;
                sNow = a[i][j];
            }
        }
    }

    cout << sum << endl;
    return 0;
}