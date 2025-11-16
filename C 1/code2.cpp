#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

// Function to find the minimum installation cost for the entire skyscraper
int findMinInstallationCost(const vector<vector<int>>& priceList, int floors, int frequencies) {
    // dp[i][j] will store the minimum cost of installing beacons up to the i-th floor 
    // with the j-th frequency
    vector<vector<int>> dp(floors, vector<int>(frequencies, INT_MAX));

    // Initialize the first floor with its respective costs
    for (int j = 0; j < frequencies; ++j) {
        dp[0][j] = priceList[0][j];
    }

    // Fill the dp table
    for (int i = 1; i < floors; ++i) {
        for (int j = 0; j < frequencies; ++j) {
            for (int k = 0; k < frequencies; ++k) {
                if (j != k) { // Ensure no two adjacent floors have the same frequency
                    dp[i][j] = min(dp[i][j], dp[i - 1][k] + priceList[i][j]);
                }
            }
        }
    }

    // Find the minimum cost among all frequencies for the last floor
    int minCost = INT_MAX;
    for (int j = 0; j < frequencies; ++j) {
        minCost = min(minCost, dp[floors - 1][j]);
    }

    return minCost;
}

int main() {
    // Example test cases based on the images provided

    // Test case 1
    vector<vector<int>> priceList1 = {
        {250, 200, 150},
        {200, 180, 150},
        {150, 500, 200},
        {100, 120, 150}
    };
    int floors1 = 4;
    int frequencies1 = 3;
    cout << "Test Case 1: " << findMinInstallationCost(priceList1, floors1, frequencies1) << endl;

    // Test case 2
    vector<vector<int>> priceList2 = {
        {80, 20, 50, 60, 70}
    };
    int floors2 = 1;
    int frequencies2 = 5;
    cout << "Test Case 2: " << findMinInstallationCost(priceList2, floors2, frequencies2) << endl;

    // Test case 3
    vector<vector<int>> priceList3 = {
        {20, 30},
        {70, 50},
        {80, 40}
    };
    int floors3 = 3;
    int frequencies3 = 2;
    cout << "Test Case 3: " << findMinInstallationCost(priceList3, floors3, frequencies3) << endl;

    return 0;
}
