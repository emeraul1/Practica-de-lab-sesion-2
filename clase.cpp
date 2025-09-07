// promedio de notas 
#include<iostream>
using std::cout; using std::endl;

/*
int main(){
    int notas[5] = {8 ,9, 7, 5, 10};
    int suma = 0;

    for(int i = 0; i < 5; i++ ) suma += notas[i];

    std:: cout << "Pomedio: " << suma/5 << std::endl;

    return 0;
}
*/

struct Node{
    int val; 
    Node* next;
};

void printList(Node* head){
    Node* curr = head;
    while(curr != nullptr){
        cout << curr->val << "->";
        curr = curr ->next;
    }
    cout << "nullptr alcalzado "<< endl;
}

int main(){
    Node* num1 = new Node{10 , nullptr};
    Node* num2 = new Node{15 , nullptr};
    Node* num3 = new Node{20 , nullptr};

    //enlanzado valores 

    num1 ->next = num2;
    num2 ->next = num3;

    Node* head = num1;

    cout <<"Lista inical 3 nodos manuales: ";

    printList(head);


    return 0;
}