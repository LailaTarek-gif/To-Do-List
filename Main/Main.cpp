#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "Todo.h"
using namespace std;

int main()
{
    cout << "Hello World!\n";
	ToDoList MyTodo;
	int choice = 0;
	bool Stay = true;
	while (Stay) {
		ListOptions();
		if (!(cin >> choice)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "invalid input, try again!" << endl;
			continue;
		}
		switch (choice){
			case (1): {
			MyTodo.ViewTasks();
			break;
			}
			case(2): {
				string task;
				cout << "Enter new Task: ";
				cin.ignore();
				getline(cin, task);

				if (!task.empty()) {
					MyTodo.AddTask(task);
				}
				else
				{
					cout << "Error" << endl;
				}
				break;
			}
			case(3): {
				int num;
				MyTodo.ViewTasks();
				cout << "Chose Task To Remove: " << endl;
				cin >> num;
				MyTodo.RemoveTask(num);
				break;
			}
			case(4): {
				cout << "Goodbye!";
				Stay = false;
				break;
			}

			default:{
				cout << "Error" << endl;
				break;
			}
		}
	}
}