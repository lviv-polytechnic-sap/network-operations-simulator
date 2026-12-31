#include <iostream>
#include <string>

const int MAX_EVENTS = 100;
const int MIN_PRIORITY = 1;
const int MAX_PRIORITY = 3;

struct Event {
    int id;
    int priority;
    std::string source;
    std::string message;
};

// Input and validation (#6)
bool readEvent(Event& event);
int findIndexById(const Event queue[], int count, int id);
bool validateEvent(const Event& event, const Event queue[], int count);

// Processing (#7)
bool enqueue(Event queue[], int& count, const Event& event);
int findNextEvent(const Event queue[], int count);
bool removeAt(Event queue[], int& count, int index);
bool processNext(Event queue[], int& count);

// Menu and reports (#8, #11)
int readMenuChoice();
void printQueue(const Event queue[], int count);
bool removeById(Event queue[], int& count, int id);
void printStatistics(const Event queue[], int count);

int main() {
    Event queue[MAX_EVENTS];
    int eventCount = 0;

    static_cast<void>(queue);
    std::cout << "Event Queue. Events: " << eventCount << '\n';
    return 0;
}
