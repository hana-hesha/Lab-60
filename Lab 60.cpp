//File Name:Lab 60
//Author: Eng. Hana Hesham
//Version: 1
//purpose: a program that finds and removes a specific element from a vector of strings.
//Date: 8/16


#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main()
{
    int times;
    string helper;
    vector <string> vector;
    cout << "How many times you want to enter: ";
    cin >> times;

    for (int i = 0; i < times; ++i) {
        cout << "Give me a string: ";
        getline(cin>>ws, helper);
        vector.push_back(helper);
    }
    for (string hana : vector) {
        cout << hana << endl;
    }
    int indexNum;
    cout << "Enter an index number: ";
    cin >> indexNum;
    if (indexNum < vector.size() -1) {
        cout << vector.at(indexNum);
    }
    else {
        cout << "Bla bla bla";
    }
    cout << vector.at(indexNum);


    return 0;
}

