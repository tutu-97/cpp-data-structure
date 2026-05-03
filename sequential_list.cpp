#include <iostream>

using namespace std;

const int kMaxSize = 100;

struct SeqList {
    int data[kMaxSize];
    int length;

    SeqList() : length(0) {}
};

bool insertElement(SeqList& list, int index, int value) {
    if (index < 0 || index > list.length || list.length >= kMaxSize) {
        return false;
    }

    for (int i = list.length; i > index; --i) {
        list.data[i] = list.data[i - 1];
    }

    list.data[index] = value;
    ++list.length;
    return true;
}

bool deleteElement(SeqList& list, int index, int& deletedValue) {
    if (index < 0 || index >= list.length) {
        return false;
    }

    deletedValue = list.data[index];
    for (int i = index; i < list.length - 1; ++i) {
        list.data[i] = list.data[i + 1];
    }

    --list.length;
    return true;
}

int locateElement(const SeqList& list, int value) {
    for (int i = 0; i < list.length; ++i) {
        if (list.data[i] == value) {
            return i;
        }
    }
    return -1;
}

bool updateElement(SeqList& list, int index, int newValue) {
    if (index < 0 || index >= list.length) {
        return false;
    }

    list.data[index] = newValue;
    return true;
}

void printList(const SeqList& list) {
    cout << "Current sequence list: ";
    if (list.length == 0) {
        cout << "(empty)" << endl;
        return;
    }

    for (int i = 0; i < list.length; ++i) {
        cout << list.data[i];
        if (i != list.length - 1) {
            cout << " ";
        }
    }
    cout << endl;
}

int main() {
    SeqList list;

    insertElement(list, 0, 10);
    insertElement(list, 1, 20);
    insertElement(list, 2, 30);
    insertElement(list, 1, 15);
    printList(list);

    int position = locateElement(list, 20);
    cout << "Position of 20: " << position << endl;

    updateElement(list, 2, 25);
    printList(list);

    int deletedValue = 0;
    if (deleteElement(list, 1, deletedValue)) {
        cout << "Deleted value: " << deletedValue << endl;
    }
    printList(list);

    return 0;
}
