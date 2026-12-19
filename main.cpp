#include <iostream>
#include "src/treemap.hpp"
 
int main() {
TreeMap t;
t.insert("someKey", "someValue"); // This should save the key-value pair in the map
t.get("someKey");             // This should return the value "someValue"
cout << t.get("someKey") << endl;

t.remove("someKey");



  TreeMap map;
 
  // Insert a number of key-value pairs into the tree map
  map.insert("keyOne", "valueOne");
  map.insert("keyTwo", "valueTwo");
  map.insert("keyThree", "valueThree");
 
  // Prints out valueOne
  cout << map.get("keyOne");
 
  // Prints out valueThree
  cout << map.get("keyThree");
 
  // Prints out an empty string or some default value of your choice
  cout << map.get("keyDoesNotExist");
 
  // Deletes the key-value pair from the tree map
  map.remove("keyOne");
}
