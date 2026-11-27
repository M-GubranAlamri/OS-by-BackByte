#include <iostream>
using namespace std;

struct Node{
   Node *pre;
   string process;
   Node *next;
};

class queue{
    private:
        string status;
        Node *first=NULL;
        Node *last=NULL;
    public:
        //defult
        void setStatus(string s){
            status=s;
        }

        void addLast(){
            //by M/Japer Hotrom
        }

        string delFirst(){
            //by M/Hosam Zolman
        }

        void showList(){
            //by M/Khalil Alzakri
        }
        
};


int main(){
   // by M/Gubran Alamri

}