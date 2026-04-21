//Homework 6
// Question 2

#include <iostream>
#include <vector>
using namespace std;

void getChars(vector<char>& myVector) {
    char ch;
    cout << "Enter characters one at a time (0 to stop): ";
    while (cin >> ch && ch != '0') {
        myVector.push_back(ch);
    }
}

void deleteRepeatedChars(vector<char>& myVector) {
    for (int i = 0; i < myVector.size(); i++) {
        for (int j = i + 1; j < myVector.size(); ) {
            if (myVector[j] == myVector[i]) {
                for (int k = j; k < myVector.size() - 1; k++) {
                    myVector[k] = myVector[k + 1];
                }
                myVector.pop_back();
            }
            else {
                j++;
            }
        }
    }
}

void selectionSort(vector<char>& myVector) {
    for (int i = 0; i < myVector.size() - 1; i++) {
        int maxIndex = i;
        for (int j = i + 1; j < myVector.size(); j++) {
            if (myVector[j] > myVector[maxIndex]) {
                maxIndex = j;
            }
        }

        char temp = myVector[i];
        myVector[i] = myVector[maxIndex];
        myVector[maxIndex] = temp;
    }
}

void printVector(const vector<char>& myVector) {
    cout << "Characters: ";
    for (int i = 0; i < myVector.size(); i++) {
        cout << myVector[i] << " ";
    }
    cout << endl;
}

int main() {
    vector<char> myVector;

    getChars(myVector);

    deleteRepeatedChars(myVector);
    selectionSort(myVector);

    printVector(myVector);

    return 0;
}