#include<iostream>
#include "TaskManager.h"
using namespace std;
int main(){
    TaskManager manager;
    manager.loadTasks();
    int choice,id;
    do{
        cout<<"\n=====STUDENT TASK MANAGER=====";
        cout<<"\n1.ADD TASK";
        cout<<"\n2.DISPLAY TASKS";
        cout<<"\n3.SEARCH TASK";
        cout<<"\n4.DELETE TASK";
        cout<<"\n5.MARK TASK COMPLETED";
        cout<<"\n6.SORT TASKS BY PRIORITY";
        cout<<"\n7.EXIT";
        cout<<"\nEnter your choice:";
        cin>>choice;
        switch(choice){
            case 1: manager.addTask();
                    manager.saveTasks();
                    break;
            case 2: manager.displayAllTasks();
                    break;
            case 3: cout<<"Enter Task ID:";
                    cin>>id;
                    manager.searchTask(id);
                    break;
            case 4: cout<<"Enter Task ID:";
                    cin>>id;
                    manager.deleteTask(id);
                    manager.saveTasks();
                    break;
            case 5: cout<<"Enter Task ID:";
                    cin>>id;
                    manager.markTaskCompleted(id);
                    manager.saveTasks();
                    break;
            case 6: manager.sortByPriority();
                    break;
            case 7: cout<<"\nExiting TASK MANAGER...\n";
                    break;
            default:
                    cout<<"\nINVALID CHOICE!!!\n";
        }
    }while(choice!=7);
    return 0;
}