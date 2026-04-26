#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/hello.hpp"

TEST_CASE("node stores a link") {
    Link link("bronze");
    Node node(link);
    
    REQUIRE(node.getLink().get_material() == "bronze");
    REQUIRE(node.getNext() == nullptr);
}
TEST_CASE("node can point to another node")
{
    Link link1("bronze");
    Link link2("silver");

    Node first(link1);
    Node second(link2);

    first.setNext(&second);

    REQUIRE(first.getNext() == &second);
}
TEST_CASE("can traverse a chain of nodes")
{
    Link link1("bronze");
    Link link2("silver");
    Link link3("gold");

    Node head(link1);
    Node second(link2);
    Node third(link3);

    head.setNext(&second);
    second.setNext(&third);

    Node* current = &head;
    REQUIRE(current->getLink().get_material() == "bronze");

    current = current->getNext();
    REQUIRE(current->getLink().get_material() == "silver");

    current = current->getNext();
    REQUIRE(current->getLink().get_material() == "gold");

    current = current->getNext();
    REQUIRE(current == nullptr);
}