#include <iostream>
#include <string>
#include <ctime>
using namespace std;
int operationSelector(int operationNumber, int x, int y){
    switch(operationNumber){
        case 1:
            return x + y;
        case 2:
            return x - y;
        case 3:
            if(y != 0){
            return x / y;
            }else{
                return 9999;
            }
        case 4:
            return x * y;
        default:
            return -1;
    }
}

int main(){
    cout << "Operation (0): Exit" << endl;
    cout << "Operation (1): Addition" << endl;
    cout << "Operation (2): Subtraction" << endl;
    cout << "Operation (3): Division" << endl;
    cout << "Operation (4): Multiplication" << endl;
    cout << "-------------------------------" << endl;
while(true){
    int x_num;
    int y_num;
    int operation_num;
    cout << "Please, Enter Operation Number:";
    cin >> operation_num;
    if(operation_num == 0){
        break;
    }
    cout << "Enter X: ";
    cin >> x_num;
    cout << "Enter Y: ";
    cin >> y_num;
    //RESULT
    int result = operationSelector(operation_num, x_num, y_num);
    cout << "Result: " << result << endl;
}
}