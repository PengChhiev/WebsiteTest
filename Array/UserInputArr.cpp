#include <iostream>
#include <string>
using namespace std;

void FruitArray() {
string array[10];

for (int i = 0; i < 10; i++)
    array[i]= 'Empty';
for (int i = 0; i < 10; i++)
    cout << array[i] << " ";
cout << endl;
array[0] = 'Mango';
array[1] = 'Banana';
array[2] = 'Grapes';
array[3] = 'Orange';
array[4] = 'Pineapple'; 
array[5] = 'Apple';
array[6] = 'Strawberry';
   
    // print all 10 slots
for (int i = 0; i < 10; ++i) {
    cout << array[i];
    if (i + 1 < 10) cout << " ";
    }
    cout << endl;
}
int main(){
    FruitArray();
    return 0;
}