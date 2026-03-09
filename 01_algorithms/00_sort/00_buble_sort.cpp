#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; 
    int num[n];
    for(int i=0 ;i < n; i++){
        cin >> num[i]; 
    }

    for(int i=0 ;i < n; i++)
    cout << num[i];
    std::cout << "Hello, World!" << std::endl;
    //test
    return 0;
}
