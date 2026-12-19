#include <iostream>
 
int main() {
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
  cout << map.delete("keyOne");
}
