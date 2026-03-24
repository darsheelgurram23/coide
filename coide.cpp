#include <iostream>
#include <ctime>
using namespace std;

int main() {
    time_t now = time(0);
    cout << "Local time: " << ctime(&now);

    int offset;
    cout << "Enter UTC offset: ";
    cin >> offset;
    time_t adjusted = now + (offset * 3600);
    cout << "Time in that zone: " << ctime(&adjusted);

    int answer;
    cout << "What is 12 x 12? ";
    time_t start = time(0);
    cin >> answer;
    cout << (answer == 144 ? "Correct!" : "Wrong! Answer is 144.") << endl;
    cout << "You took " << (time(0) - start) << " seconds." << endl;

    return 0;
}