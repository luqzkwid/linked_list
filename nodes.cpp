#include<iostream>
#include<vector>

class Node {
public:
    Node* next;
    std::string m_data;
    Node(std::string data) : m_data(data){}
    void set_next_node(Node* node){
        this->next = node;
    };
    Node* get_next_node() {
        return this->next;
    };
};

class llist {
private:
public:
    Node* head;
    llist() : head(nullptr) {}
    void add_head(std::string data) {
        Node* nnode = new Node(data);
        nnode->next = head;
        head = nnode;
    }
    void add_tail(std::string data) {
        Node* nnode = new Node(data);
        if(head == nullptr){
            head == nnode;
        }
        Node* temp = head;
        while(temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = nnode;
    }
    Node* get_head() {
        return head;
    }
};


int main(void){
    llist linked_list;
    linked_list.add_head("Head String");
    std::cout << (linked_list.get_head())->m_data << "\n";
    return 0;
}


// int main(void) {
    // Node* node1 = new Node("First", true);
    // Node* node2 = new Node("Second", false);
    // Node* node3 = new Node("Third", true);

    // node1->set_next_node(node2);
    // node2->set_next_node(node3);
    // Node* current_node;

    // if(node1->condition) current_node = node1;
    // else current_node = nullptr;

    // while(current_node != nullptr){
    //     if(current_node->condition) {
    //         std::cout << "Data: " << current_node->data << "\n";
    //     }
    //     current_node = current_node->get_next_node();
    // }
