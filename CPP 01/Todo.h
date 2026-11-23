#pragma once
#include <string>
#include <vector>
using namespace std;

class ToDoList {
	vector <string> tasks;
	string filename = "tasks.txt";

	void LoadTasks();

	void SaveTasks();

public:
	ToDoList() { LoadTasks(); }
	~ToDoList() { SaveTasks(); }

	void AddTask(const string task);

	void RemoveTask(int number);

	void ViewTasks();
};

void ListOptions();
