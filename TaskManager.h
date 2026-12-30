#ifndef TASKMANAGER_H
#define TASKMANAGER_H

#include<iostream>
#include<vector>
#include"Task.h"

using namespace std;

class TaskManager
{
    private:
        vector<Task> tasks;
        int nextID;
    public:
        TaskManager();
        void addTask();
        void displayAllTasks();
        void deleteTask(int id);
        void searchTask(int id);
        void markTaskCompleted(int id);
        void sortByPriority();

        void saveTasks();
        void loadTasks();
};

#endif