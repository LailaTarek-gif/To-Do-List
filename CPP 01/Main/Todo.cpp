#include "Todo.h"
#include <string>
#include <iostream>
#include <fstream>
using namespace std;


void ToDoList::LoadTasks() {

	ifstream file(filename);
	string line;
	while (getline(file, line))
	{
		if (!line.empty()) {
			tasks.push_back(line);
		}
	}
}
void ToDoList::SaveTasks() {
	ofstream file(filename);
	for (const auto& tasks : tasks) {
		file << tasks << endl;
	}

}
void ToDoList::AddTask(const string task) {
	tasks.push_back(task);
	cout << "Task added succsessfully!" << endl;
}
void ToDoList::RemoveTask(int number) {
	if (number < 1 || number > tasks.size()) {
		cout << "invalid task number!" << endl;
	}
	else
	{
		tasks.erase(tasks.begin() + number - 1);
		cout << "Task removed" << endl;
	}
}
void ToDoList::ViewTasks() {
	cout << endl << "----- Tasks -----" << endl;
	for (int i = 0; i < tasks.size(); i++)
	{
		cout << (i + 1) << '.' << tasks[i] << endl;
	}
	cout << "-----End of Tasks-----" << endl;
}
void ListOptions() {
	cout << endl << "----- List -----" << endl;
	cout << "1. View Tasks" << endl << "2. Add Task" << endl << "3. Remove Task" << endl << "4. Quit" << endl;
	cout << "Chose an option: ";
}
