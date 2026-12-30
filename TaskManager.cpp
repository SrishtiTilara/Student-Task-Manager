#include<fstream>
#include<iostream>
#include"TaskManager.h"
TaskManager::TaskManager()
{
    nextID=1;
}
void TaskManager::addTask()
{
    string title,description,deadline;
    int priority;
    cout<<"\nEnter task title:";
    getline(cin >> ws,title);
    cout<<"Enter description:";
    getline(cin,description);
    cout<<"Enter Priority(1-High,2-Medium,3-Low):";
    cin>>priority;
    cout<<"Enter deadline(DD/MM/YYYY):";
    cin>>deadline;
    Task newTask(nextID,title,description,priority,deadline);
    tasks.push_back(newTask);
    nextID++;
    cout<<"\nTask added successfully!\n";
}
void TaskManager::displayAllTasks()
{
    if(tasks.empty())
    {
        cout<<"\nNo tasks available!\n";
        return;
    }
    for(int i=0;i<tasks.size();i++)
    {
        cout<<"\n-------------------------";
        tasks[i].displayTask();
        cout<<"-------------------------\n";
    }
}
void TaskManager::searchTask(int id)
{
    for(int i=0;i<tasks.size();i++)
    {
        if(tasks[i].getTaskID()==id)
        {
            cout<<"\nTask found!\n";
            tasks[i].displayTask();
            return;
        }
    }
    cout<<"\nTask not Found!\n";
}
void TaskManager::deleteTask(int id)
{
    for(int i=0;i<tasks.size();i++)
    {
        if(tasks[i].getTaskID()==id)
        {
            tasks.erase(tasks.begin() + i);
            cout<<"\nTask deleted Successfully!\n";
            return;
        }
    }
    cout<<"\nTask not Found!\n";
}
void TaskManager:: markTaskCompleted(int id)
{
    for(int i=0; i<tasks.size();i++)
    {
        if(tasks[i].getTaskID()==id)
        {
            tasks[i].markCompleted();
            cout<<"\nTask marked as completed!\n";
            return;
        }
    }
    cout<<"\nTask not Found!\n";
}

void TaskManager::sortByPriority()
{
    for(int i=0; i<tasks.size()-1 ; i++)
    {
        for(int j=0; j<tasks.size()-i-1 ;j++)
        {
            if(tasks[j].getPriority() > tasks[j+1].getPriority())
            {
                Task temp = tasks[j];
                tasks[j] = tasks[j+1];
                tasks[j+1] = temp;
            }
        }
    }
    cout<<"\nTasks sorted by Priority!\n";
}

void TaskManager::saveTasks()
{
    ofstream file("task.txt");
    for(int i=0;i<tasks.size();i++)
    {
        file<<tasks[i].getTaskID()<<endl;
        file<<tasks[i].getTitle()<<endl;
        file<<tasks[i].getDescription()<<endl;
        file<<tasks[i].getPriority()<<endl;
        file<<tasks[i].getDeadline()<<endl;
        file<<tasks[i].isCompleted()<<endl;
    }
    file.close();
    cout<<"\nTasks saved successfully\n";
}

void TaskManager::loadTasks()
{
    ifstream file("task.txt");

    if(!file)
        return;
    tasks.clear();
    int id,priority;
    string title,description,deadline;
    bool completed;

    while(file>>id)
    {
        file.ignore();
        getline(file,title);
        getline(file,description);

        file>>priority;
        file.ignore();

        getline(file,deadline);
        file>>completed;
        file.ignore();

        Task t(id,title,description,priority,deadline);
        if(completed)
            t.markCompleted();
        tasks.push_back(t);
        if(id >= nextID)
            nextID = id+1;
    }
    file.close();
}