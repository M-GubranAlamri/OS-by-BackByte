#include <iostream>
#include <conio.h>
#include <string>
using namespace std;

struct Node
{
    Node *pre;
    string process;
    Node *next;
};

class queue
{
private:
    string status;
    Node *first = NULL;
    Node *last = NULL;

public:
    // defult
    void setStatus(string s)
    {
        status = s;
    }

    bool isNull()
    {
        return first == NULL ? true : false;
    }

    void addLast(string value)
    {
        // by M/Japer Hotrom
        Node *newNode = new Node;
        newNode->process = value;
        newNode->pre = last;
        newNode->next = NULL;
        if (first == NULL)
        {
            first = newNode;
            last = newNode;
        }
        else
        {
            newNode->pre = last;
            last->next = newNode;
            last = newNode;
        }
    }

    string delFirst()
    {
        // by M/Hosam Zolman
        if (first == NULL)
            return " ";
        Node *temp = first;
        string value = first->process;
        first = first->next;
        if (first == NULL)
            last = NULL;
        else
            first->pre = NULL;
        delete temp;
        return value;
    }

    void showList()
    {
        // by M/Khalil Alzakri
        Node *temp=new Node;
        temp=first;
        cout<<status<<" [ ";
        while(temp!=NULL){
        	cout<<temp->process<<"   ";
        	temp=temp->next;
		}
		cout<<"] "<<endl;
    }
};

int main()
{
    // by M/Gubran Alamri
    queue ready, running, blocked;
    ready.setStatus("Ready  ");
    running.setStatus("Running");
    blocked.setStatus("Blucked");

    int counter = 0;
    while (true)
    {
		cout<<"========== The Queues ========\n";
    	ready.showList();
        running.showList();
        blocked.showList();
        cout<<"==============================\n";
        cout << "0-exit from programer .\n";
        cout << "1-New Proccess .\n";
        cout << "2-Dispatch .\n";
        cout << "3-I/O Write .\n";
        cout << "4-I/O Complete .\n";
        cout << "5-Time-out .\n";
        cout << "6-Finsh (exit).\n\n";
        cout << "Enter number of the chose : ";
         
        char chose = _getwche();
        switch (chose)
        {
        case '0':
            exit(0);
            break;
        case '1':
            counter++;
            ready.addLast("P" + to_string(counter));
            break;
        case '2':
            if (ready.isNull()){
                cout << "not fund prucess in ready \n";
                break;
			}
			if (running.isNull())
            	running.addLast(ready.delFirst());
            else 
            	cout <<"\a";
            break;
        case '3':
            if (running.isNull()){
                cout << "not fund process running naw \n";
            	break;
			}
            blocked.addLast(running.delFirst());
            if (ready.isNull())
                break;
            running.addLast(ready.delFirst());
            break;
        case '4':
            if (blocked.isNull()){
                cout << "not fund process blucked naw\n";
            	break;
			}
            ready.addLast(blocked.delFirst());
            break;
        case '5':
            if (running.isNull()){
                cout << "not fund process running naw \n";
            	break;
			}
            ready.addLast(running.delFirst());
            if (ready.isNull())
                break;
            running.addLast(ready.delFirst());
            break;
        case '6':
            if (running.isNull()){
                cout << "not fund process running naw \n";
            	break;
			}
            running.delFirst();
            if (ready.isNull())
                break;
            running.addLast(ready.delFirst());
            break;
        default:
            cout << "enter one in the chose \n";
            break;
    	}
        system("cls");
    }
}
