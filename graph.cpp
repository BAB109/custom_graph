#include<iostream>
#include<vector>
using namespace std;

class node{
    public:
        int val;
        //node*next;
        vector<node*>point;
        node(int val_1){
            val=val_1;
            //next=NULL;
        }
};
class graph{
    private:
        node*root;
        vector<node*>add;
        node *ptr;
    public:
        graph():root(NULL){};
        void insert(int val_1){
            node*newnode=new node(val_1);
            if(root==NULL){
                root=newnode;
                ptr=newnode;
                add.push_back(ptr);
            }
            else{
                ptr=newnode;
                add.push_back(ptr);
            }
            int flag=0;
            bool found = false;
            while(flag!=1){
                found=false;
                int val_2;
                cout<<"enter val of the node to link "<<newnode->val<<" to:";
                cin>>val_2;
                for(node*el:add){
                    if(el->val==val_2){
                        newnode->point.push_back(el);
                        found = true;
                        break;
                    }                    
                }
               // cout << "DEBUG: reached input prompt " << found << endl;
                if (found==false) {
                cout << "Node with value " << val_2 << " not found.\n";
                found=true;
                }
                cout<<"enter 1 to exit";
                cin>>flag;
            }
        }
        void printGraph() {
        for (auto n : add) {
            cout << "Node " << n->val << " links to: ";
            for (auto linked : n->point) {
                cout << linked->val << " ";
            }
            cout << "\n";
        }
    }
};
int main() {
    graph g;
    g.insert(1);
    g.insert(2);
    g.insert(3);
    g.printGraph();
    return 0;
}