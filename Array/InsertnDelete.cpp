#include <iostream>
using namespace std;

main (){
    int array[10];
    int CountArray = 0;
    int i;
    for ( i=0; i<10; ++i)
    array[i]= -1;
    cout << endl;
    for ( i=0; i<10; i++)
        cout <<array[i]<<" ";
    cout << endl;

    array[0] = 10;
    CountArray++;
    array[1]= 11;
    CountArray++;
    array[2]= 12;
    CountArray++;
    array[3]= 13;
    CountArray++;
    array[4]= 14;
    CountArray++;
    for (i = 0; i < 10; i++)
        cout<<array[i]<<" "; 
    cout << endl << "Number of elements in the array: " << CountArray << endl;
    for( i = CountArray; i > 2; --i)
        array[i] = array[i - 1]; 
    array[i] = 99;
    CountArray++;
    for (i = 0; i < 10; i++)
        cout<<array[i]<<" "; 
        cout << endl << "Number of elements in the array: " << CountArray << endl;
    
    cout << "After Deletion: " << endl;
        // Deletion
    for( i = 3; i < CountArray; ++i)
        array[i] = array[i + 1];
    CountArray--;
        for (i = 0; i < 10; i++)
        cout<<array[i]<<" "; 
    cout << endl << "Number of elements in the array: " << CountArray << endl;
    
    return 0;
}