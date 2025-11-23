#include "Stack.h"

#include <iostream>

int main() {

        Stack<int> s(5);
        s.push(10);
        s.afficher();
        s.push(20);
        s.push(30);
        s.push(40);
        s.push(50);
        s.push(60);
        s.push(70);
        s.afficher();
       int top= s.top();
       cout << "le sommet est " << top << endl;
       if (s.plein()) {
           cout << "la pile est pleine" << endl;
       }
       else {
           cout << "la pile n'est pas pleine" << endl;
       }
       if (s.vide()) {
           cout << "la pile est vide" << endl;
       }
       else {
           cout << "la pile n'est pas vide" << endl;
       }
        s.pop();
        s.afficher();

        Stack<string> s2(3);
        s2.push("un");
        s2.afficher();
        s2.push("deux");
        s2.push("trois");
        s2.push("quatre");
        s2.afficher();
        string top2 = s2.top();
        cout << "le sommet de s2 est " << top2 << endl;
        if (s2.plein()) {
            cout << "la pile s2 est pleine" << endl;
        }
        else {
            cout << "la pile s2 n'est pas pleine" << endl;
        }
        if (s2.vide()) {
            cout << "la pile s2 est vide" << endl;
        }
        else {
            cout << "la pile s2 n'est pas vide" << endl;
        }

}
