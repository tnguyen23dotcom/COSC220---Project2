//Tom Nguyen
//COSC_220 Project2
//display.cpp: this show the main menu for user to choose Stack or Queue

#include <iostream>
#include "menu.h"

using namespace std;

int main(){
	int choice, kind;
	cout <<"---------- Mini-STL Library ---------\n";
	do{
		cout<<"What do you want to build?\n"
			<< "1. Stack\n"
			<<"2. Queue\n"
			<<"0. Exit\n";
		cin>>choice;
		if(cin.fail()) choice = -1;
		clearInput();
		if (choice == 1 || choice == 2){
			cout << "Choose implementation: \n"
				<<"1. Vector\n"
				<<"2. Linked list\n"
				<<"3. Dynamic array\n"
				<<"0. Back\n";
			cin>>kind;
			if(cin.fail()) kind =-1;
			clearInput();
			if (choice == 1){
				if (kind==1) runStackVT();
				else if (kind==2) runStackLT();
				else if (kind==3) runStackDA();
			}
			else{
				if(kind==1) runQueueVT();
				else if(kind==2) runQueueLT();
				else if(kind==3) runQueueDA();
			}
			if(kind<0 || kind>3) cout<<"Invalid choice. Please pick 0 to 3\n";
		}else if(choice == 0) cout <<"GOOD BYE!!!\n";
		else cout <<"Invalid choice. Please pick 0 to 2.\n";
	}while(choice!=0);
	return 0;
}
