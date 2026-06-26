#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* next;
    Node(int value){
        data = value;
        next = NULL;
    }
};

class SLinkedListWithTail {
private:
    Node* head;
    Node* tail;

public:
    SLinkedListWithTail(){
        head = NULL;
        tail = NULL;
    }

    ~SLinkedListWithTail(){
        clear();
    }
    void clear(){
        Node* cur = head;
        while(cur != NULL){
            Node* nextNode = cur->next;
            delete cur;
            cur = nextNode;
        }
        head = NULL;
        tail = NULL;
    }
    //them cuoi
    void addLast(int value) {
        Node * newNode = new Node(value);
        if(head == NULL){
            head = newNode;
            tail = newNode;
        }else{
            tail->next = newNode;
            tail = newNode;
        }
        cout << "Da them " << value << " vao cuoi danh sach.\n";
    }
    //xoa cuoi
    void Remove(){
        if(head == NULL){
            cout<<'Danh sach rong! \n';
            return;
        }
        if(head == tail){
            delete head;
            head = NULL;
            tail = NULL;
            cout << "Da xoa node cuoi cung. Danh sach hien tai rong.\n";
            return;
        }
        Node * temp = head;
        while(temp -> next != tail){
            temp = temp->next;
        }
        delete tail;
        tail = temp;
        tail->next = NULL;
        cout << "Da xoa node o cuoi danh sach.\n";
    }
    //hien thi
    void traverse(){
        if(head == NULL){
            cout<<"Danh sach rong! \n";
            return;
        }
        Node * temp = head;
        while(temp != NULL){
            cout<<temp->data<<" -> ";
            temp= temp->next;
        }
        cout<<"NULL\n";
    }

    // ================= CÁC HÀM BỔ SUNG ĐẦY ĐỦ =================

    // 4. Thêm vào đầu danh sách - O(1)
    void addFirst(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = newNode;
            tail = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        }
        cout << "Da them " << value << " vao dau danh sach.\n";
    }

    // 5. Xóa ở đầu danh sách - O(1)
    void removeFirst() {
        if (head == nullptr) {
            cout << "Danh sach rong, khong the xoa!\n";
            return;
        }
        Node* temp = head;
        head = head->next;
        if (head == nullptr) { // Nếu sau khi xóa danh sách trống
            tail = nullptr;
        }
        delete temp;
        cout << "Da xoa node o dau danh sach.\n";
    }

    // 6. Tìm kiếm một giá trị - O(n)
    bool search(int value) {
        Node* temp = head;
        int pos = 1;
        while (temp != nullptr) {
            if (temp->data == value) {
                cout << "Tim thay " << value << " tai vi tri thu " << pos << "\n";
                return true;
            }
            temp = temp->next;
            pos++;
        }
        cout << "Khong tim thay " << value << " trong danh sach.\n";
        return false;
    }

    // 7. Cập nhật giá trị tại một vị trí (vị trí tính từ 1) - O(n)
    void update(int pos, int newValue) {
        if (pos < 1 || head == nullptr) {
            cout << "Vi tri khong hop le hoac danh sach rong!\n";
            return;
        }
        Node* temp = head;
        for (int i = 1; i < pos && temp != nullptr; i++) {
            temp = temp->next;
        }
        if (temp == nullptr) {
            cout << "Vi tri vuot qua so phan tu cua danh sach!\n";
        } else {
            temp->data = newValue;
            cout << "Da cap nhat vi tri " << pos << " thanh " << newValue << ".\n";
        }
    }
};





int main(){
    SLinkedListWithTail list;
    int n ; cout<<"Nhap n:";
    cin >> n;
    if(n <= 0){
        cout<<"Vui long nhap so nguyen duong!\n";
        return 0;
    }

    for(int i = 1 ; i <= n ; i++){
        list.addLast(i);
    }

    cout<<"Danh sach sau khi them: ";
    list.traverse();

    list.Remove();
    cout<<"Danh sach sau khi xoa cuoi: ";
    list.traverse();

    return 0;
}


