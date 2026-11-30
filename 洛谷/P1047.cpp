//最开始想法挺可笑的，我以为所有区间都会连在一起，然后找两个端点，直接把中间的删了
//后来WA才想到有可能某些区间根本不会连在一起，有可能误删
//错误答案：
// #include <iostream>
// #include <algorithm>
// int main(void) {
//     int n,m,temp;
//     int a[200];
//     std::cin >> n >> m;
//     for (int i=0; i<m*2; i+=2) {
//         std::cin >> a[i]>>a[i+1];
//     }
//     std::sort(a, a + 2 * m);
//     std::cout << n-(a[2*m-1]-a[0]) << std::endl;
// }
//deepseek给的想法是标记为1，删除变0，最后统计1
#include<iostream>

int main(void) {
    int n,m;
    int arr[10000];
    std::cin>>n>>m;
    for (int i=0;i<n+1;i++) {
        arr[i]=1;
    }
    for (int i=0;i<m;i++) {
        int t,j;
        std::cin>>t>>j;
        for (int k=t;k<=j;k++) {
            arr[k]=0;
        }
    }
    int count=0;
    for (int i=0;i<=n;i++) {
        if (arr[i]==1) {
            count++;
        }
    }
    std::cout<<count<<std::endl;
}