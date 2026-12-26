#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>

#include "knn.h"

using namespace std;

int main() {

    // Step 1: Open the Iris dataset
    ifstream file("dataset/data.csv");

    if (!file.is_open()) {
        cout << "Error: Cannot open dataset!" << endl;
        return 1;
    }

    // Step 2: Create training dataset
    vector<point> data;

    string line;

    // Step 3: Read CSV row by row
    // Iris CSV has no header, so don't skip the first row
    while (getline(file, line)) {

        stringstream ss(line);
        string value;

        vector<string> columns;

        // Step 4: Separate comma-separated values
        while (getline(ss, value, ',')) {
            columns.push_back(value);
        }

        // Iris has 4 features + 1 label
        if (columns.size() != 5) {
            continue;
        }

        // Step 5: Create a point
        point p;

        // Store the 4 numerical features
        for (int i = 0; i < 4; i++) {
            p.features.push_back(stod(columns[i]));
        }

        // Store the flower species
        p.label = columns[4];

        // Step 6: Add point to training dataset
        data.push_back(p);
    }

    file.close();

    // Step 7: Display dataset information
    cout << "Dataset loaded successfully!" << endl;
    cout << "Total records: " << data.size() << endl;

    if (data.empty()) {
        cout << "Dataset is empty!" << endl;
        return 1;
    }

    // Step 8: Get query point from user
    point query;

    cout << "\nEnter 4 flower measurements:\n";

    for (int i = 0; i < 4; i++) {
        double value;

        cout << "Feature " << i + 1 << ": ";
        cin >> value;

        query.features.push_back(value);
    }

    // Step 9: Get K value
    int k;

    cout << "\nEnter K: ";
    cin >> k;

    if (k <= 0) {
        cout << "K must be greater than zero!" << endl;
        return 1;
    }

    // Step 10: Predict flower species
    string result = predict(data, query, k);

    // Step 11: Display prediction
    cout << "\nPredicted flower species: " << result << endl;

    return 0;
}



