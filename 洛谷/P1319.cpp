//题解：（刚开始不知道多个cin共享一个输入流，所以写出了这么猎奇的输入）
//#include <bits/stdc++.h>
// using namespace std;
// int n,sum,cnt,ct,ans;
// int main(){
//     cin>>n;
//     sum=n*n;
//     while(ans<sum){
//         cin>>ct;
//         for(int i=0;i<ct;i++){
//             cout<<cnt;
//             ans++;
//             if(ans%n==0){
//                 cout<<endl;
//             }
//         }
//         cnt=1-cnt;// 切换 0 和 1。
//     }
//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;

int main(void) {
    vector<int> a(40002);
    int flag=0;
    int sum=0;
    int mul=0;

    do {
        cin>>a[flag];
        if (flag==0) mul=a[flag]*a[flag];
        if (flag!=0) sum+=a[flag];
        flag++;
    }while (sum<mul);//刚开始是写出来还挺沾沾自喜的，现在我想抽自己

    int cnt=0;

    for (int i=1;i<flag;i++) {
        for (int j=0;j<a[i];j++) {
            cout<<(i-1)%2;
            cnt++;

            if (cnt%a[0]==0)
                cout<<endl;
        }
    }

    return 0;
}