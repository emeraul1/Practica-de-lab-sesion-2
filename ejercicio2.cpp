//Emerson Raúl Ventura Castillo

#include<iostream>


//buscar(Node* head, int x) — devuelve true si existe
/*
struct Node{
    int val; 
    Node* next;
};

bool buscar(Node* head, int x ){
    Node* curr = head;
    while(curr != nullptr){
        if(curr ->val == x ){
            return true;
        }
        curr = curr->next;
    }
    return false;
}

int main(){
    Node* num1 = new Node{7 , nullptr};
    Node* num2 = new Node{15 , nullptr};
    Node* num3 = new Node{25 , nullptr};

    //enlanzado valores 

    num1 ->next = num2;
    num2 ->next = num3;

    Node* head = num1;
    int x = 15;

    bool hallar = buscar(head, x);
    if(hallar == 1){
        std::cout <<"Encontrado";
    } else{
        std::cout <<"No encontrado";
    }

    return 0;
}
*/

//eliminarValor(Node*& head, int x)** — elimina el primer nodo con valor x.

struct Node{
    int val; 
    Node* next;
};

void eliminar(Node*& head, int x ){
   if(head != nullptr && head->val == x){
        Node* temp = head;
        head = head->next;
        delete temp;
        std::cout << "Nodo " << x << " eliminado." << std::endl;
        return;
    }

    Node* curr = head;
    Node* prev = nullptr;

    while(curr != nullptr){
        if(curr->val == x){
            prev->next = curr->next;
            delete curr;             
            std::cout << "Nodo " << x << " eliminado." << std::endl;
            return;
        }
        prev = curr;
        curr = curr->next;
    }

    std::cout << "Nodo " << x << " no encontrado." << std::endl;
}

int main(){
    Node* num1 = new Node{7 , nullptr};
    Node* num2 = new Node{15 , nullptr};
    Node* num3 = new Node{25 , nullptr};

    //enlanzado valores 

    num1 ->next = num2;
    num2 ->next = num3;

    Node* head = num1;
    int x = 15;

    eliminar(head, x);

    Node* curr = head;
    while(curr != nullptr){
        std::cout << curr->val << " -> ";
        curr = curr->next;
    }
    std::cout << "nullptr alcalzado" << std::endl;

    return 0;
}