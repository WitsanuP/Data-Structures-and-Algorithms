#include <iostream>
using namespace std;
void swap(int *a,int *b);

int main() {
    // input part 
    int n;
    cin >> n; 
    int num[n];
    for(int i=0 ;i < n; i++){
        cin >> num[i]; 
    }
    // process
    swap(num[0], num[1]);

    // output part 
    for(int i=0 ;i < n; i++)	cout << num[i];

    //std::cout << "Hello, World!" << std::endl;
    //test
    return 0;
}

void swap(int *a,int *b){
    int u = *a;
    *a = *b;
    *b = u; 
} 
    
