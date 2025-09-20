#define CATCH_CONFIG_MAIN
#include "catch.hpp"
#include "MyArray.h"

TEST_CASE("Task 1: Insert At Index") {
    MyArray<int> array(5);  

    array.insertAt(0, 10);
    array.insertAt(1, 5);
    array.insertAt(2, 1);
    array.insertAt(3, 7);
    array.insertAt(4, 9);
    array.insertAt(2, 4);

    REQUIRE(array[0] == 10);
    REQUIRE(array[1] == 5);
    REQUIRE(array[2] == 4);
    REQUIRE(array[3] == 1);
    REQUIRE(array[4] == 7);
    REQUIRE(array[5] == 9);
}

TEST_CASE("Task 2: Remove At Index") {
    MyArray<int> array(5);
    array.insertAt(0, 10);
    array.insertAt(1, 5);
    array.insertAt(2, 1);
    array.insertAt(3, 7);
    array.insertAt(4, 9);

    array.removeAt(2);  

    REQUIRE(array[0] == 10);
    REQUIRE(array[1] == 5);
    REQUIRE(array[2] == 7);
    REQUIRE(array[3] == 9);
}

TEST_CASE("Task 3: Append Element") {
    MyArray<int> array(5);
    array.append(10);
    array.append(20);
    array.append(30);
    array.append(40);
    array.append(50);
    
    REQUIRE(array[0] == 10);
    REQUIRE(array[1] == 20);
    REQUIRE(array[2] == 30);
    REQUIRE(array[3] == 40);
    REQUIRE(array[4] == 50);
}

TEST_CASE("Task 4: Prepend Element") {
    MyArray<int> array(5);
    array.append(10);
    array.append(20);
    array.append(30);

    array.prepend(5);

    REQUIRE(array[0] == 5);
    REQUIRE(array[1] == 10);
    REQUIRE(array[2] == 20);
    REQUIRE(array[3] == 30);
}

TEST_CASE("Task 5: Sort Array Ascending") {
    MyArray<int> array(5);
    array.append(10);
    array.append(5);
    array.append(3);
    array.append(1);
    array.append(7);

    array.sortArray(true);

    REQUIRE(array[0] == 1);
    REQUIRE(array[1] == 3);
    REQUIRE(array[2] == 5);
    REQUIRE(array[3] == 7);
    REQUIRE(array[4] == 10);
}

TEST_CASE("Task 6: Sort Array Descending") {
    MyArray<int> array(5);
    array.append(10);
    array.append(5);
    array.append(3);
    array.append(1);
    array.append(7);

    array.sortArray(false);

    REQUIRE(array[0] == 10);
    REQUIRE(array[1] == 7);
    REQUIRE(array[2] == 5);
    REQUIRE(array[3] == 3);
    REQUIRE(array[4] == 1);
}

TEST_CASE("Task 7: Remove Duplicates") {
    MyArray<int> array(5);
    array.append(10);
    array.append(5);
    array.append(5);
    array.append(3);
    array.append(10);

    array.removeDuplicates();

    REQUIRE(array.get_size() == 3);
    REQUIRE(array[0] == 10);
    REQUIRE(array[1] == 5);
    REQUIRE(array[2] == 3);
}

TEST_CASE("Task 8: Reverse Array") {
    MyArray<int> array(5);
    array.append(1);
    array.append(2);
    array.append(3);
    array.append(4);
    array.append(5);

    array.reverse();

    REQUIRE(array[0] == 5);
    REQUIRE(array[1] == 4);
    REQUIRE(array[2] == 3);
    REQUIRE(array[3] == 2);
    REQUIRE(array[4] == 1);
}

TEST_CASE("Task 9: Equality Operator (==)") {
    MyArray<int> array1(5);
    MyArray<int> array2(5);

    array1.append(1);
    array1.append(2);
    array1.append(3);
    array1.append(4);
    array1.append(5);

    array2.append(1);
    array2.append(2);
    array2.append(3);
    array2.append(4);
    array2.append(5);

    REQUIRE(array1 == array2);

    array2.append(6);
    
    REQUIRE_FALSE(array1 == array2); 
}

TEST_CASE("Task 10: Concatenate Arrays") {
    MyArray<int> array1(5);
    MyArray<int> array2(5);

    array1.append(1);
    array1.append(2);
    array1.append(3);
    
    array2.append(4);
    array2.append(5);
    array2.append(6);

    MyArray<int> array3 = array1 + array2;

    REQUIRE(array3.get_size() == 6);
    REQUIRE(array3[0] == 1);
    REQUIRE(array3[1] == 2);
    REQUIRE(array3[2] == 3);
    REQUIRE(array3[3] == 4);
    REQUIRE(array3[4] == 5);
    REQUIRE(array3[5] == 6);
}

TEST_CASE("Task 11: Check Capacity and Size After Append") {
    MyArray<int> array(5);
    REQUIRE(array.get_capacity() == 5);

    array.append(1);
    array.append(2);
    array.append(3);
    array.append(4);
    array.append(5);
    REQUIRE(array.get_capacity() == 5);

    array.append(6);
    REQUIRE(array.get_capacity() == 10);
}
