#include "document.h"
#include <iostream>
using namespace std;


document::document(){
        head=tail=NULL;
    }

void document::insert(string s){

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

    void document::movecursorleft(){
        temp->cursorleft();
    }

    void document::movecursorright(){
        temp->cursorright();
    }

    void document::movecursorup(){

        if(temp==NULL){
            cout<<"Cant move up"<<endl;
        }

        temp=temptail->prev;
        temptail=temptail->prev;

        temp->cursorup();      
    }

    void document::movecursordown(){

        if(temp==NULL){
            cout<<"Cant move down"<<endl;
        }

        temp=temptail->next;
        temptail=temptail->next;

        temp->cursordown();
    }

    void document::deletecur(){
        temp->deletecur();
    }

    void document::deleteafter(){
        temp->deleteafter();
    }

    void document::undo(){
        temp->undo();
    }

    void document::display(){
        linenode*temp=head;

        while(temp){
            temp->display();
            temp=temp->next;
        }
    }