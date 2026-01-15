#include "linenode.h"
#include <iostream>
using namespace std;


linenode::linenode(){
    
        next=prev=NULL;
        head=tail=NULL;
        cursor=cursortail=NULL;
        ishead=false;
        istail=false;
    }

void linenode::insert(string s){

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

void linenode::cursorleft(){

        if(cursor==NULL){
            cout<<"Cant move further"<<endl;
            return;
        }
        cursor=cursortail->prev;
        cursortail=cursortail->prev;
        cout<<"Now cursor is pointing to : "<<cursor->ch<<endl;

    }

void linenode::cursorright(){

        if(cursor==NULL){
            cout<<"Cant move further"<<endl;
            return;
        }

        cursor=cursortail->next;
        cursortail=cursortail->next;

        cout<<"Now cursor is pointing to : "<<cursor->ch<<endl;

    }

void linenode::cursorup(){
        cout<<"Cursor is pointing to :"<<cursor->ch<<endl;

    }

void linenode::cursordown(){
        cout<<"Cursor is pointing to :"<<cursor->ch<<endl;

    }

void linenode::deletecur(){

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

void linenode::deleteafter(){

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

void linenode::undo(){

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

void linenode::display(){    
        node*temp=head;

        while(temp){

            cout<<temp->ch;
            temp=temp->next;
        }

        cout<<endl;
    }