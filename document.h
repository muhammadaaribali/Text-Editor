#ifndef DOCUMENT_H
#define DOCUMENT_H

#include "linenode.h"
#include <string>

class document{

    public:
    linenode*head;
    linenode*tail;
    linenode*temp;
    linenode*temptail;

    document();
    void insert(string s);
    void movecursorleft();
    void movecursorright();
    void movecursorup();
    void movecursordown();
    void deletecur();
    void deleteafter();
    void undo();
    void display();

};

#endif