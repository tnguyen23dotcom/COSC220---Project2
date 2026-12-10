//Tom Nguyen
//miniQueue.cpp: implementation of miniQueueVT/LT/DA

#include <iostream>
#include <iomanip>
#include <sstream>
#include "d_except.h"

using namespace std;

//----------miniQueueVT-----------------

template <typename DataType>
miniQueueVT<DataType>::miniQueueVT(){
    elementCount = 0;
}

template <typename DataType>
miniQueueVT<DataType>::~miniQueueVT(){
}

template <typename DataType>
void miniQueueVT<DataType>::enqueue(const DataType &item){
    content.push_back(item);
    elementCount++;
}

template <typename DataType>
void miniQueueVT<DataType>::dequeue(){
    if (isEmpty()) throw emptyError("dequeue: queue is empty");
    content.erase(content.begin());
    elementCount--;
}

template <typename DataType>
DataType& miniQueueVT<DataType>::front(){
    if (isEmpty()) throw emptyError("front: queue is empty");
    return content[0];
}

template <typename DataType>
const DataType& miniQueueVT<DataType>::front() const{
    if (isEmpty()) throw emptyError("front: queue is empty");
    return content[0];
}

// Draws the queue as a row of boxes, FRONT on the left
template <typename DataType>
void miniQueueVT<DataType>::PrintQueue() const{
    cout << "Queue (vector), size = " << elementCount << endl;
    if (elementCount == 0){
        cout << "  (empty)" << endl;
        return;
    }
    cout << "  FRONT -> ";
    for (int i = 0; i < elementCount; i++)
        cout << "| " << content[i] << " ";
    cout << "| <- BACK" << endl;
}

template <typename DataType>
bool miniQueueVT<DataType>::isEmpty() const{
    return elementCount == 0;
}

template <typename DataType>
int miniQueueVT<DataType>::size() const{
    return elementCount;
}

//--------------miniQueueLT--------------

template <typename DataType>
miniQueueLT<DataType>::miniQueueLT(){
    elementCount = 0;
}

template <typename DataType>
miniQueueLT<DataType>::~miniQueueLT(){
}

template <typename DataType>
void miniQueueLT<DataType>::enqueue(const DataType &item){
    content.push_back(item);
    elementCount++;
}

template <typename DataType>
void miniQueueLT<DataType>::dequeue(){
    if (isEmpty()) throw emptyError("dequeue: queue is empty");
    content.pop_front();
    elementCount--;
}

template <typename DataType>
DataType& miniQueueLT<DataType>::front(){
    if (isEmpty()) throw emptyError("front: queue is empty");
    return content.front();
}

template <typename DataType>
const DataType& miniQueueLT<DataType>::front() const{
    if (isEmpty()) throw emptyError("front: queue is empty");
    return content.front();
}

// Draws the queue as linked-list nodes, FRONT first, ending in NULL
template <typename DataType>
void miniQueueLT<DataType>::PrintQueue() const{
    cout << "Queue (linked list), size = " << elementCount << endl;
    if (elementCount == 0){
        cout << "  (empty)" << endl;
        return;
    }
    cout << "  FRONT -> ";
    typename list<DataType>::const_iterator it;
    for (it = content.begin(); it != content.end(); ++it)
        cout << "[" << *it << "] -> ";
    cout << "NULL" << endl;
}

template <typename DataType>
bool miniQueueLT<DataType>::isEmpty() const{
    return elementCount == 0;
}

template <typename DataType>
int miniQueueLT<DataType>::size() const{
    return elementCount;
}

//--------------miniQueueDA------------

template <typename DataType>
miniQueueDA<DataType>::miniQueueDA(){
    content = NULL;
    elementCount = 0;
}

template <typename DataType>
miniQueueDA<DataType>::~miniQueueDA(){
    delete [] content;
}

// The array has no spare room, so make a bigger array, copy the old
// elements, add the new one at the back, then delete the old array.
template <typename DataType>
void miniQueueDA<DataType>::enqueue(const DataType &item){
    DataType *temp = new DataType[elementCount + 1];
    for (int i = 0; i < elementCount; i++)
        temp[i] = content[i];
    temp[elementCount] = item;
    delete [] content;
    content = temp;
    elementCount++;
}

// Shift every element one slot to the left to remove the front
template <typename DataType>
void miniQueueDA<DataType>::dequeue(){
    if (isEmpty())
        throw emptyError("dequeue: queue is empty");
    for (int i = 1; i < elementCount; i++)
        content[i - 1] = content[i];
    elementCount--;
}

template <typename DataType>
DataType& miniQueueDA<DataType>::front(){
    if (isEmpty())
        throw emptyError("front: queue is empty");
    return content[0];
}

template <typename DataType>
const DataType& miniQueueDA<DataType>::front() const{
    if (isEmpty())
        throw emptyError("front: queue is empty");
    return content[0];
}

// Draws the queue as an array with index numbers (front = index 0)
template <typename DataType>
void miniQueueDA<DataType>::PrintQueue() const{
    cout << "Queue (dynamic array), size = " << elementCount << endl;
    if (elementCount == 0){
        cout << "  (empty)" << endl;
        return;
    }
    cout << "  index:";
    for (int i = 0; i < elementCount; i++)
        cout << setw(8) << i;
    cout << endl << "  value:";
    for (int i = 0; i < elementCount; i++){
        ostringstream cell;
        cell << "[" << content[i] << "]";
        cout << setw(8) << cell.str();
    }
    cout << endl << "  front = index 0, back = index " << elementCount - 1 << endl;
}

template <typename DataType>
bool miniQueueDA<DataType>::isEmpty() const{
    return elementCount == 0;
}

template <typename DataType>
int miniQueueDA<DataType>::size() const{
    return elementCount;
}
