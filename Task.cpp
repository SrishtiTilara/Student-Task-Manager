#include"Task.h"

Task::Task(int id,string t,string d,int p,string date){
    taskID=id;
    title=t;
    description=d;
    priority=p;
    deadline=date;
    completed=false;
}
void Task::displayTask()
{
    cout<<"\nTask ID:"<<taskID;
    cout<<"\nTitle:"<<title;
    cout<<"\nDescription:"<<description;
    cout<<"\nPriority:";
    if(priority==1)
        cout<<"High";
    else if(priority==2)
        cout<<"Medium";
    else
        cout<<"Low";
    cout<<"\nDeadline:"<<deadline;
    cout<<"\nStatus:";
    if(completed==true)
        cout<<"completed";
    else    
        cout<<"pending...";
    cout<<"\n";
}
void Task::markCompleted()
{
    completed = true;
}
int Task::getTaskID()
{
    return taskID;
}
int Task::getPriority()
{
    return priority;
}
string Task::getTitle()
{
    return title;
}
string Task::getDescription()
{
    return description;
}
string Task::getDeadline()
{
    return deadline;
}
bool Task::isCompleted()
{
    return completed;
}
