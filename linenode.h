#ifndef LINENODE_H
#define LINENODE_H

#include "node.h"
#include <stack>
#include <string>

using namespace std;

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

    linenode();

    void insert(string s);
    void cursorleft();
    void cursorright();
    void cursorup();
    void cursordown();
    void deletecur();
    void deleteafter();
    void undo();
    void display();
};

#endif