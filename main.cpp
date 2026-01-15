#include <iostream>
#include "document.h"
using namespace std;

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