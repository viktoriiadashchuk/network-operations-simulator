#include <iostream>
using namespace std
struct NetworkNode {
int id;
double capacity;
double currentLoad;
};
double calculateDesiredTransfer(const NetworkNode& source) {
if (source.capacity <= 0 ||
source.currentLoad < 0 ||
source.currentLoad > source.capacity) {
return 0;
}

const double targetLoad = 0.70 * source.capacity;

if (source.currentLoad <= targetLoad) {
    return 0;
}

return source.currentLoad - targetLoad;
}
double calculateFreeCapacity(const NetworkNode& destination) {
if (destination.capacity <= 0 ||
destination.currentLoad < 0 ||
destination.currentLoad > destination.capacity) {
return 0;
}

return destination.capacity - destination.currentLoad;
}
bool canTransfer(const NetworkNode& source,
const NetworkNode& destination,
double amount) {

if (source.capacity <= 0 ||
    source.currentLoad < 0 ||
    source.currentLoad > source.capacity) {
    return false;
}

if (destination.capacity <= 0 ||
    destination.currentLoad < 0 ||
    destination.currentLoad > destination.capacity) {
    return false;
}

if (source.id == destination.id) {
    return false;
}

if (amount <= 0 ||
    amount > source.currentLoad ||
    amount > calculateFreeCapacity(destination) ||
    amount > calculateDesiredTransfer(source)) {
    return false;
}

return true;
}
double recommendTransfer(const NetworkNode& source,
const NetworkNode& destination) {

double desiredTransfer = calculateDesiredTransfer(source);

double freeCapacity = calculateFreeCapacity(destination);

if (desiredTransfer <= 0 || freeCapacity <= 0) {
    return 0;
}

double actualTransfer;

if (desiredTransfer < freeCapacity) {
    actualTransfer = desiredTransfer;
} else {
    actualTransfer = freeCapacity;
}

if (!canTransfer(source, destination, actualTransfer)) {
    return 0;
}

return actualTransfer;
}
void printTransferRecommendation(
const NetworkNode& source,
const NetworkNode& destination
) {
double amount = recommendTransfer(source, destination);

if (amount <= 0) {
    cout << "No transfer is possible." << endl;
    return;
}

cout << "Transfer recommendation:" << endl;
cout << "From node: " << source.id << endl;
cout << "To node: " << destination.id << endl;
cout << "Transfer amount: " << amount << endl;
}
int main() {
NetworkNode source;
NetworkNode destination;

cout << "Enter source node ID: ";
cin >> source.id;

cout << "Enter source capacity: ";
cin >> source.capacity;

cout << "Enter source current load: ";
cin >> source.currentLoad;

cout << "\nEnter destination node ID: ";
cin >> destination.id;

cout << "Enter destination capacity: ";
cin >> destination.capacity;

cout << "Enter destination current load: ";
cin >> destination.currentLoad;
    if (cin.fail()) {

    cout << "INVALID: Please enter numbers only." << endl;

    return 1;
    }

printTransferRecommendation(source, destination);

return 0;
}
