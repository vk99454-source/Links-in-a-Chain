#include "link.hpp"

class Node {
    private:
    Link link;
    Node* next;
    public:
    Node(Link link);
    void setNext(Node* next);
    Node* getNext() const;
    Link getLink() const;
};