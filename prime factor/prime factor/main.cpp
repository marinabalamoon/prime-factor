//
//  main.cpp
//  prime factor
//
//  Created by Marina Balamoon on 2/20/26.
//

#include <iostream>
#include <vector>

using namespace std;

class Factorizer{
public:
    vector<int> primeFactors(int p){
        vector<int> factors;
        factorHelper(p, 2, factors);
        return factors;
    }
    
private:
    void factorHelper(int p, int divisor, vector<int>& factors){
        if(p <= 1){
            return;
        }
        if(p % divisor == 0){
            factors.push_back(divisor);
            factorHelper(p / divisor, divisor, factors);
        }
        else{
            factorHelper(p, divisor + 1, factors);
        }
    }
};

int main() {
    Factorizer f;
    
    int num;
    cout << "Enter an integer: " << endl;
    cin >> num;
    
    vector<int> result = f.primeFactors(num);
    
    cout << "Prime factors: (";
    for(int i = 0; i < result.size(); i++){
        cout << result[i];
        if(i != result.size() - 1){
            cout << ", ";
        }
    }
    cout << ")" << endl;
}
