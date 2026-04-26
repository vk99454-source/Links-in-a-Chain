#include "hello.hpp"

Node::Node(Link link) : link(link) {
    next = nullptr;
}
void Node::setNext(Node* next) {
    this->next = next;
}
Node* Node::getNext() const {
    return next;
}
Link Node::getLink() const {
    return link;
}