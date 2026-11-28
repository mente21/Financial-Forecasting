#include <iostream>
#include <vector>
#include <string>
#include "src/data/datareader.h"

using namespace std;

int main(int argc, char* argv[]) {

    if (argc < 2) {
        cout << "Usage: CsvValidationTest.exe <csv-file-path>" << endl;
        return 1;
    }

    string filepath = argv[1];

    DataReader reader;

    cout << "\n====================================" << endl;
    cout << "       CSV VALIDATION TEST" << endl;
    cout << "====================================" << endl;

    cout << "Testing file: " << filepath << endl;

    vector<StockRecord> records = reader.readCSV(filepath);

    cout << "\n---------- RESULTS ----------" << endl;
    cout << "Valid records loaded: " << records.size() << endl;

    cout << "\n---------- ERRORS ----------" << endl;

    if (reader.getErrors().empty()) {
        cout << "No errors found." << endl;
    } else {
        for (const string& error : reader.getErrors()) {
            cout << error << endl;
        }
    }

    cout << "\n---------- WARNINGS ----------" << endl;

    if (reader.getWarnings().empty()) {
        cout << "No warnings found." << endl;
    } else {
        for (const string& warning : reader.getWarnings()) {
            cout << warning << endl;
        }
    }

    cout << "\n---------- VALID RECORDS ----------" << endl;

    for (const StockRecord& record : records) {
        cout << "Date: " << record.date
             << " | Closing Price: " << record.closePrice << endl;
    }

    cout << "\n====================================" << endl;

    return 0;
}