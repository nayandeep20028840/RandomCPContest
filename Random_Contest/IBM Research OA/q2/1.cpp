#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

void processLogFile(const string& filename) {
    ifstream logFile(filename);
    int largeResponsesCount = 0;
    int totalLargeResponseBytes = 0;

    if (logFile.is_open()) {
        string line;
        while (getline(logFile, line)) {
            istringstream iss(line);
            vector<string> parts;
            string part;
            while (iss >> part) {
                parts.push_back(part);
            }

            if (parts.size() >= 10) {
                int responseSize = stoi(parts.back());
                if (responseSize > 5000) {
                    largeResponsesCount++;
                    totalLargeResponseBytes += responseSize;
                }
            }
        }
        logFile.close();
    }

    string outputFilename = "bytes_" + filename;
    ofstream outputFile(outputFilename);
    if (outputFile.is_open()) {
        outputFile << largeResponsesCount << '\n';
        outputFile << totalLargeResponseBytes;
        outputFile.close();
    }
}

int main() {
    string filename;

    cout << "Enter the filename of the log file: ";
    cin >> filename;

    processLogFile(filename);

    return 0;
}