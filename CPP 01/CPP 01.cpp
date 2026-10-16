#include <iostream>
//#include <fstream>
#include <string>
#include <vector>
using namespace std;


class ToDoList {
	vector <string> tasks;
	string filename = "tasks.txt";

	void LoadFiles() {
	}
	void SaveTasks(){
	}

public:
	void AddTask(const string task) {
		tasks.push_back(task);
		cout << "Task added succsessfully!" << endl;
	}
	void RemoveTask(int number) {
		if (number < 1 || number > tasks.size()) {
			cout << "invalid task number!" << endl;
		}
		else
		{
			tasks.erase(tasks.begin() + number + 1);
			cout << "Task removed" << endl;
		}
	}
	void ViewTasks() {
		cout << "Tasks: " << endl;
		for (int i = 0; i < tasks.size(); i++)
		{
			cout << (i + 1) << '.' << tasks[i] << endl;
		}
	}

	
};
void ListOptions() {
		cout << "1. View Tasks" << endl << "2. Add Task" << endl << "3. Remove Task" << endl << "4. Quit" << endl;
		cout << "Chose an option: ";
	}


int main()
{
    cout << "Hello World!\n";
	ToDoList MyTodo;
	int choice;
	bool Stay = true;
	while (Stay) {
		ListOptions();
		switch (choice){
			case (1): {
			MyTodo.ViewTasks();
			break;
			}
			case(2): {
				string task;
				cout << "Enter new Task: ";
				getline(cin, task);
				if (!task.empty()) {
					MyTodo.AddTask(task);
				}
				else
				{
					cout << "Error";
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
			}
		}
	}
}