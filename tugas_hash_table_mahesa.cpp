#include <iostream>
#include <string>
using namespace std;

struct Node {
    string nama;
    Node* next;
};

Node* table[10];

int hashFunction(string nama) {
    int sum = 0;
    for(int i = 0; i < nama.length(); i++){
        sum += int(nama[i]);
    }
    return sum % 10;
}

void insert(string nama) {
    int index = hashFunction(nama);

    Node* newNode = new Node;
    newNode->nama = nama;
    newNode->next = NULL;

    if(table[index] == NULL){
        table[index] = newNode;
    } else {
        Node* temp = table[index];
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

void display(){
    for(int i = 0; i < 10; i++){
        cout << i << ": ";
        Node* temp = table[i];
        while(temp != NULL){
            cout << temp->nama << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
}

int main(){
    string data[10] = {"Ando","Beni","Citra","Doni","Eka","Eko","Gina","Intan","Joko","Kevin"};

    // inisialisasi
    for(int i = 0; i < 10; i++){
        table[i] = NULL;
    }

    for(int i = 0; i < 10; i++){
        insert(data[i]);
    }

    display();
}
