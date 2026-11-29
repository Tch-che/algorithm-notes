#include <iostream>
#include <algorithm>
//我用do while的想法是如果是for循环有点不好用这样可能适合我的思维
/*题解：
*
#include<iostream>
#include<algorithm>
using namespace std;
int a[1000001],n;
int main(){
    for(int i=1;;i++){
        cin>>a[i];
        if(a[i]==0){
            n=i;
            break;
        }
    }
    for(int i=n-1;i>=1;i--){
        cout<<a[i]<<' ';
    }
    return 0;
}
 */
int main() {
    int arr[100];
    int i = 0;
    do {
        std::cin >> arr[i];
        i++;
    }while (arr[i-1] != 0);
    for (int j = i-2; j >= 0; j--) {
        std::cout << arr[j] << " ";
    }
}