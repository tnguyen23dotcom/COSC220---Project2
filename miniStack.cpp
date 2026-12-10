//Tom Nguyen
//miniStack.cpp: implementation of miniStackVT/LT/DA

#include <iostream>
#include <iomanip>
#include <sstream>
#include "d_except.h"

using namespace std;

//-------------miniStackVT------------------

template <typename DataType>
miniStackVT<DataType>::miniStackVT(){
    elementCount = 0;
}

template <typename DataType>
miniStackVT<DataType>::~miniStackVT(){
}

template<typename DataType>
int miniStackVT<DataType>::size() const{
    return elementCount;
}

template<typename DataType>
bool miniStackVT<DataType>::IsEmpty() const{
    return elementCount==0;
}

template<typename DataType>
void miniStackVT<DataType>::Push(const DataType &item){
    content.push_back(item);
    elementCount++;
}

template<typename DataType>
void miniStackVT<DataType>::Pop(){
    if (IsEmpty()) throw emptyError("Pop: stack is empty");
    content.pop_back();
    elementCount--;
}

template<typename DataType>
DataType& miniStackVT<DataType>::TopStack(){
    if (IsEmpty()) throw emptyError("TopStack: stack is empty");
    return content.back();
}

// Draws the stack as a vertical pile, TOP first 
template <typename DataType>
void miniStackVT<DataType>::PrintStack() const{
    cout << "Stack (vector), size = " << elementCount << endl;
    if (elementCount == 0){
        cout << "  (empty)" << endl;
        return;
    }
    for (int i = elementCount - 1; i >= 0; i--){
        if (i == elementCount - 1)
            cout << "  TOP -> ";
        else
            cout << "         ";
        cout << "| " << content[i] << " |" << endl;
    }
    cout << "         +----+" << endl;
}

//-------------miniStackLT-----------------

template <typename DataType>
miniStackLT<DataType>::miniStackLT(){
    elementCount = 0;
}

template <typename DataType>
miniStackLT<DataType>::~miniStackLT(){
}

template <typename DataType>
int miniStackLT<DataType>::size() const{
    return elementCount;
}

template <typename DataType>
bool miniStackLT<DataType>::IsEmpty() const{
    return elementCount == 0;
}

template <typename DataType>
void miniStackLT<DataType>::Push(const DataType &item){
    content.push_back(item);
    elementCount++;
}

template <typename DataType>
void miniStackLT<DataType>::Pop(){
    if (IsEmpty()) throw emptyError("Pop: stack is empty");
    content.pop_back();
    elementCount--;
}

template <typename DataType>
DataType& miniStackLT<DataType>::TopStack(){
    if(IsEmpty()) throw emptyError("TopStack: stack is empty");
    return content.back();
}

// Draws the stack as linked-list nodes, TOP first, ending in NULL
template <typename DataType>
void miniStackLT<DataType>::PrintStack() const{
    cout << "Stack (linked list), size = " << elementCount << endl;
    if (elementCount == 0){
        cout << "  (empty)" << endl;
        return;
    }
    typename list<DataType>::const_reverse_iterator it;
    int position = 0;
    for (it = content.rbegin(); it != content.rend(); ++it){
        if (position == 0)
            cout << "  TOP -> ";
        else
            cout << "          |" << endl << "         ";
        cout << "[" << *it << "]";
        if (position == elementCount - 1)
            cout << " -> NULL";
        cout << endl;
        position++;
    }
}

//------------miniStackDA-----------------

template <typename DataType>
miniStackDA<DataType>::miniStackDA(){
    content = NULL;
    elementCount = 0;
}

template <typename DataType>
miniStackDA<DataType>::~miniStackDA(){
    delete [] content;
}

template <typename DataType>
int miniStackDA<DataType>::size() const{
    return elementCount;
}

template <typename DataType>
bool miniStackDA<DataType>::IsEmpty() const{
    return elementCount == 0;
}

// The array has no spare room, so make a bigger array, copy the old
// elements, add the new one, then delete the old array.
template <typename DataType>
void miniStackDA<DataType>::Push(const DataType &item){
    DataType *temp = new DataType[elementCount+1];
    for (int i = 0; i<elementCount;i++)
        temp[i] = content[i];
    temp[elementCount] = item;
    delete [] content;
    content = temp;
    elementCount++;
}

template <typename DataType>
void miniStackDA<DataType>::Pop(){
    if(IsEmpty())
        throw emptyError("Pop: stack is empty");
    elementCount--;
}

template <typename DataType>
DataType& miniStackDA<DataType>::TopStack(){
    if(IsEmpty())
        throw emptyError("TopStack: stack is empty");
    return content[elementCount-1];
}

// Draws the stack as an array with index numbers, TOP to BOTTOM
template <typename DataType>
void miniStackDA<DataType>::PrintStack() const{
    cout << "Stack (dynamic array), size = " << elementCount << endl;
    if (elementCount == 0){
        cout << "  (empty)" << endl;
        return;
    }
    cout << "  index:";
    for (int i = elementCount - 1; i >= 0; i--)
        cout << setw(8) << i;
    cout << endl << "  value:";
    for (int i = elementCount - 1; i >= 0; i--){
        ostringstream cell;
        cell << "[" << content[i] << "]";
        cout << setw(8) << cell.str();
    }
    cout << endl << "  top = index " << elementCount - 1 << " (left), bottom = index 0 (right)" << endl;
}
