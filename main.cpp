#include <iostream>

#include "src/hello.hpp"
using namespace std;
int main() {
  Link link1("bronze");
  Link link2("silver");
  Link link3("gold");
  Node head(link1);
  Node second(link2);
  Node third(link3);
  head.setNext(&second);
  second.setNext(&third);
  Node* current = &head;
  while (current != nullptr) {
    cout << current->getLink().get_material() << endl;
    current = current->getNext();
  }
  return 0;
}
