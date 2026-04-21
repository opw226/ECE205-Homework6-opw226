// Homework 6
// Quesiton 1

#include <iostream>
#include <vector>
using namespace std;

void getNumbers(vector<int>& nums) {
    int x;
    cout << "Enter non-negative integers (negative to stop): ";
    while (cin >> x && x >= 0) {
        nums.push_back(x);
    }
}

int findMax(const vector<int>& nums) {
    int maxVal = nums[0];
    for (int i = 1; i < nums.size(); i++) {
        if (nums[i] > maxVal) {
            maxVal = nums[i];
        }
    }
    return maxVal;
}

vector<int> buildHistogram(const vector<int>& nums) {
    int maxVal = findMax(nums);
    int numBins = maxVal / 10 + 1;
    vector<int> bins(numBins, 0);

    for (int i = 0; i < nums.size(); i++) {
        int binIndex = nums[i] / 10;
        bins[binIndex]++;
    }

    return bins;
}

void printHistogram(const vector<int>& bins) {
    cout << "\nHistogram:\n";
    for (int i = 0; i < bins.size(); i++) {
        int start = i * 10;
        int end = start + 9;
        cout << start << " - " << end << ": " << bins[i] << endl;
    }
}

int main() {
    vector<int> nums;

    getNumbers(nums);

    if (nums.empty()) {
        cout << "No data entered.\n";
        return 0;
    }

    vector<int> bins = buildHistogram(nums);
    printHistogram(bins);

    return 0;
}