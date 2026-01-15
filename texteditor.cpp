#include <iostream>
#include <stack>
#include <string>

using namespace std;

class node{

    public:
    char ch;
    node*next;
    node*prev;

    node(char c){
        ch=c;
        next=prev=NULL;
    }

};

class linenode{
    public:
    stack<char> st;
    node*head;
    node*tail;
    node*cursor;
    node*cursortail;
    linenode*next;
    linenode*prev;
    bool istail;
    bool ishead;

    linenode(){
        next=prev=NULL;
        head=tail=NULL;
        cursor=cursortail=NULL;
        ishead=false;
        istail=false;
    }

    void insert(string s){
        for(char c: s){
            node* newnode=new node(c);
 
            if(head==NULL){
                head=tail=newnode;
                cursor=newnode;
                cursortail=newnode;
            }

            else{
                tail->next=newnode;
                newnode->prev=tail;
                tail=newnode;
                cursor=newnode;
                cursortail=newnode;

            }
        }
    }

    void cursorleft(){

        if(cursor==NULL){
            cout<<"Cant move further"<<endl;
            return;
        }
        cursor=cursortail->prev;
        cursortail=cursortail->prev;
        cout<<"Now cursor is pointing to : "<<cursor->ch<<endl;

    }

    void cursorright(){

        if(cursor==NULL){
            cout<<"Cant move further"<<endl;
            return;
        }

        cursor=cursortail->next;
        cursortail=cursortail->next;

        cout<<"Now cursor is pointing to : "<<cursor->ch<<endl;

    }

    void cursorup(){
        cout<<"Cursor is pointing to :"<<cursor->ch<<endl;

    }

    void cursordown(){
        cout<<"Cursor is pointing to :"<<cursor->ch<<endl;

    }

    void deletecur(){

        if(tail==cursor){
            tail=tail->prev;
            istail=true;
        }

        if(head==cursor){
            head=head->next;
            ishead=true;
        }

        char deletedchar=cursor->ch;
        cursor->prev->next=cursor->next;
        cursor=cursor->prev;

        if(cursor==NULL){
            cursor=head;    //case for deleting head
        }

        cout<<"Cursor is pointing to :"<<cursor->ch<<endl;
        cout<<"Deleted : "<<deletedchar<<endl;

        st.push(deletedchar);
    }

    void deleteafter(){

        if(cursor->next==NULL){
            cout<<"Nothing to delete"<<endl;
            return;
        }

        else if( cursor->next==tail){
            tail=tail->prev;
            istail=true;
        }

        char deleted=cursor->next->ch;
        cursor->next=cursor->next->next;
        cout<<"Deleted : "<<deleted<<endl;

        st.push(deleted);
    }

    void undo(){

        if(st.empty()){
            cout<<"Cannot perform undo operation"<<endl;
            return;
        }

        char ch=st.top();
        st.pop();
        node*newnode=new node(ch);

        newnode->next=cursor->next;
        cursor->next=newnode;

        if(istail==true){

            tail=newnode;
            istail=false;
        }

        if(ishead==true){

            head=newnode;
            ishead=false;
        }
    }

    void display(){    
        node*temp=head;

        while(temp){

            cout<<temp->ch;
            temp=temp->next;
        }

        cout<<endl;
    }
};

class document{

    public:
    linenode*head;
    linenode*tail;
    linenode*temp;
    linenode*temptail;

    document(){
        head=tail=NULL;
    }

    void insert(string s){

        linenode*newline=new linenode();
        newline->insert(s);

        if(head==NULL){
            head=tail=newline;
            temptail=newline;
            temp=newline;
        }

        else{
        
            tail->next=newline;
            newline->prev=tail;
            tail=newline;
            temptail=newline;
            temp=newline;
        }
    }

    void movecursorleft(){
        temp->cursorleft();
    }

    void movecursorright(){
        temp->cursorright();
    }

    void movecursorup(){

        if(temp==NULL){
            cout<<"Cant move up"<<endl;
        }

        temp=temptail->prev;
        temptail=temptail->prev;

        temp->cursorup();      
    }

    void movecursordown(){

        if(temp==NULL){
            cout<<"Cant move down"<<endl;
        }

        temp=temptail->next;
        temptail=temptail->next;

        temp->cursordown();
    }

    void deletecur(){
        temp->deletecur();
    }

    void deleteafter(){
        temp->deleteafter();
    }

    void undo(){
        temp->undo();
    }



    void display(){
        linenode*temp=head;

        while(temp){
            temp->display();
            temp=temp->next;
        }
    }
};

int main()
{

    document d;
    // d.insert("hey i am aarib");
    // d.insert("hey i am musa");

    // d.display();

    string input;
    cout<<"Start typing"<<endl;

    while(true){
        getline(cin,input);
        if(input =="!"){
            break;
        }
        else{
            d.insert(input);
        }
    }
  
    d.display();

    int choice;
    do{

        cout<<endl;
        cout<<"Cursor movement"<<endl;

        cout<<"Press 1 to move cursor up "<<endl;
        cout<<"Press 2 to move cursor down "<<endl;
        cout<<"Press 3 to move cursor left  "<<endl;
        cout<<"Press 4 to move cursor right "<<endl;
        cout<<"Press 5 to delete character at cursor position"<<endl;
        cout<<"Press 6 to delete character after cursor position"<<endl;
        cout<<"Press 7 to perform undo Operation"<<endl;
        cout<<"Press 8 to Display"<<endl;
        cout<<"Press 9 to exit "<<endl;
        cin>>choice;

        switch(choice )
        {
        case 1:
            d.movecursorup();
            cout<<endl;
            break;
        
        case 2:
            d.movecursordown();
            cout<<endl;
            break;

        case 3:
            d.movecursorleft();
            cout<<endl;
            break;

        case 4:
            d.movecursorright();
            cout<<endl;
            break;
        
        case 5:
            d.deletecur();
            cout<<endl;
            break;
        case 6:
            d.deleteafter();
            cout<<endl;
            break;
        case 7:
            d.undo();
            cout<<endl;
            break;
        case 8:
            d.display();
            cout<<endl;
            break;
        case 9:
            cout<<"Exiting"<<endl;
        }

    }while(choice!=9);

return 0;
}


