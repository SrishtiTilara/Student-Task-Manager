#ifndef TASK_H
#define TASK_H

#include<iostream>
#include<string>
using namespace std;

class Task{
    private:
        int taskID;
        string title;
        string description;
        int priority;
        string deadline;
        bool completed;
    public:
        Task(int id,string t,string d,int p,string date);

        void displayTask();
        void markCompleted();
        int getTaskID();
        int getPriority();

        string getTitle();
        string getDescription();
        string getDeadline();
        bool isCompleted();
    
};

#endif