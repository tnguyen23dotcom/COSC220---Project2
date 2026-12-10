//Tom Nguyen
//menu.cpp: the user chooses with container to build, then call the function from miniStack or miniQueue

#include<iostream>
#include<string>
#include<cstdlib>
#include"menu.h"
#include "miniStack.h"
#include"miniQueue.h"

using namespace std;

//menu for any stack class (VT, LT or DA)
template <typename Container, typename Item>
void runStackMenu(const string &name){
	Container stack;
	int choice;
	cout << "\nBuild an empty "<< name <<".\n";
	do {
		cout << "---- " << name << " ----\n" 
			<< " 1. Push a value\n"
			<< " 2. Pop the top\n" 
			<< " 3. Show the top value\n" 
			<< " 4. Show the stack and its size\n" 
			<< " 5. Is the stack empty?\n" 
			<< " 0. Back to main menu (this stack is discarded)" << endl;
		cout << "Your option: ";
		cin >> choice;
		if (cin.fail()) choice = -1;
		clearInput();
		try{
                        switch (choice)
                        {
                                case 1:
					{
                                        	Item value;
                                        	cout << "\nValue to push: ";
                                        	cin >> value;
						if(cin.fail()){
							clearInput();
							cout<<"Invalid value.\n";
							break;
						}
						clearInput();
                                        	stack.Push(value);
                                        	cout << "\nPushed " << value << ".\n";
                                        	stack.PrintStack();
                                        	break;
					}
                                case 2:
                                        stack.Pop();
                                        cout << "\nPopped the top.\n";
                                        stack.PrintStack();
                                        break;
                                case 3:
					{
						Item top = stack.TopStack();
                                        	cout << "\nTop value: " << top << endl;
                                        	break;
					}
                                case 4:
                                        stack.PrintStack();
                                        break;
                                case 5:
                                        if (stack.IsEmpty()) cout << "\nYes, the stack is empty.\n";
                                        else cout << "\nNo, the stack has " << stack.size() << " item(s).\n";
                                        break;
                                case 0:
                                        break;
                                default:
                                        cout << "Invalid choice. Please pick 0 to 5.\n";
                        }
                }catch (emptyError &e){
                        cout << "Error: " << e.what() << endl;
                }
        }while(choice != 0);
}


//menu for any queue class (VT, LT, or DA)
template <typename Container, typename Item>
void runQueueMenu(const string &name){
        Container queue;
        int choice;
        cout << "\nBuild an empty "<< name <<".\n";
        do {
                cout << "---- " << name << " ----\n"
                        << " 1. Enqueue a value\n"
                        << " 2. Dequeue the front\n"
                        << " 3. Show the front value\n"
                        << " 4. Show the queue and its size\n"
                        << " 5. Is the queue empty?\n"
                        << " 0. Back to main menu (this queue is discarded)" << endl;
                cout << "Your option: ";
                cin >> choice;
		if(cin.fail()) choice = -1;
		clearInput();
		try{
                        switch (choice)
                        {
                                case 1:
					{
                                        Item value;
                                        cout << "\nValue to enqueue: ";
                                        cin >> value;
					if(cin.fail()){
						clearInput();
						cout<<"Invalid value.\n";
						break;
					}
					clearInput();
                                        queue.enqueue(value);
                                        cout << "\nEnqueued " << value << ".\n";
                                        queue.PrintQueue();
                                        break;
					}
		       		case 2:
                                        queue.dequeue();
                                        cout << "\nDequeued the front.\n";
                                        queue.PrintQueue();
                                        break;
                                case 3:
					{
						Item front = queue.front();
                                        	cout << "\nFront value: " << front << endl;
                                        	break;
					}
                                case 4:
                                        queue.PrintQueue();
                                        break;
                                case 5:
                                        if (queue.IsEmpty()) cout << "\nYes, the queue is empty.\n";
                                        else cout << "\nNo, the queue has " << queue.size() << " item(s).\n";
                                        break;
                                case 0:
                                        break;
                                default:
                                        cout << "Invalid choice. Please pick 0 to 5.\n";
                        }
                }catch (emptyError &e){
                        cout << "Error: " << e.what() << endl;
                }
        }while(choice != 0);
}

//function to ask the user what type of value the container will hold
int chooseType(){
	int type;
	do{
		cout<<"\nWhat type of value will it hold?\n"
			<<"1.int\n"
			<<"2.double\n"
			<<"3.char\n"
			<<"4.string\n"
			<<"Your option: ";
		cin >> type;
		if(cin.fail()) type = -1;
		clearInput();
		if(type<1||type>4) cout <<"Invalid choice. Please pick 1 to 4.\n";
	}while(type<1||type>4);
	return type;
}

//implement function when the user choose with kind of Stack or Queue then show the menu for them to pick
void runStackVT(){
        int type = chooseType();
        if (type == 1)      runStackMenu<miniStackVT<int>,    int>   ("Stack (vector) of int");
        else if (type == 2) runStackMenu<miniStackVT<double>, double>("Stack (vector) of double");
        else if (type == 3) runStackMenu<miniStackVT<char>,   char>  ("Stack (vector) of char");
        else                runStackMenu<miniStackVT<string>, string>("Stack (vector) of string");
}

void runStackLT(){
        int type = chooseType();
        if (type == 1)      runStackMenu<miniStackLT<int>,    int>   ("Stack (linked list) of int");
        else if (type == 2) runStackMenu<miniStackLT<double>, double>("Stack (linked list) of double");
        else if (type == 3) runStackMenu<miniStackLT<char>,   char>  ("Stack (linked list) of char");
        else                runStackMenu<miniStackLT<string>, string>("Stack (linked list) of string");
}

void runStackDA(){
        int type = chooseType();
        if (type == 1)      runStackMenu<miniStackDA<int>,    int>   ("Stack (dynamic array) of int");
        else if (type == 2) runStackMenu<miniStackDA<double>, double>("Stack (dynamic array) of double");
        else if (type == 3) runStackMenu<miniStackDA<char>,   char>  ("Stack (dynamic array) of char");
        else                runStackMenu<miniStackDA<string>, string>("Stack (dynamic array) of string");
}

void runQueueVT(){
        int type = chooseType();
        if (type == 1)      runQueueMenu<miniQueueVT<int>,    int>   ("Queue (vector) of int");
        else if (type == 2) runQueueMenu<miniQueueVT<double>, double>("Queue (vector) of double");
        else if (type == 3) runQueueMenu<miniQueueVT<char>,   char>  ("Queue (vector) of char");
        else                runQueueMenu<miniQueueVT<string>, string>("Queue (vector) of string");
}

void runQueueLT(){
        int type = chooseType();
        if (type == 1)      runQueueMenu<miniQueueLT<int>,    int>   ("Queue (linked list) of int");
        else if (type == 2) runQueueMenu<miniQueueLT<double>, double>("Queue (linked list) of double");
        else if (type == 3) runQueueMenu<miniQueueLT<char>,   char>  ("Queue (linked list) of char");
        else                runQueueMenu<miniQueueLT<string>, string>("Queue (linked list) of string");
}

void runQueueDA(){
        int type = chooseType();
        if (type == 1)      runQueueMenu<miniQueueDA<int>,    int>   ("Queue (dynamic array) of int");
        else if (type == 2) runQueueMenu<miniQueueDA<double>, double>("Queue (dynamic array) of double");
        else if (type == 3) runQueueMenu<miniQueueDA<char>,   char>  ("Queue (dynamic array) of char");
        else                runQueueMenu<miniQueueDA<string>, string>("Queue (dynamic array) of string");
}

void clearInput(){
	cin.clear();
	cin.ignore(1000,'\n');
}
