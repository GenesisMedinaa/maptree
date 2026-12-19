#ifndef TREEMAP_HPP
#define TREEMAP_HPP

#include <string>
#include <iostream>
using namespace std;

struct splayNode {
    int data;
    splayNode* left;
    splayNode* right;
};

splayNode* GetNewNode(int data) {
    splayNode* newNode = new splayNode;
    newNode->data = data;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

splayNode* Insert(splayNode* root, int data) {
    if (root == nullptr) {
        return GetNewNode(data);
    }

    if (data <= root->data) {
        root->left = Insert(root->left, data);
    } else {
        root->right = Insert(root->right, data);
    }

    return root;
}

bool Search(splayNode* root, int data) {
    if (root == nullptr) {
        return false;
    }
    if (root->data == data) {
        return true;
    }
    if (data <= root->data) {
        return Search(root->left, data);
    }
    return Search(root->right, data);
}

splayNode* FindMin(splayNode* root) {
    while (root != nullptr && root->left != nullptr) {
        root = root->left;
    }
    return root;
}

splayNode* Delete(splayNode* root, int data) {
    if (root == nullptr) {
        return root;
    }
    if (data < root->data) {
        root->left = Delete(root->left, data);
    } else if (data > root->data) {
        root->right = Delete(root->right, data);
    } else {
        if (root->left == nullptr && root->right == nullptr) {
            delete root;
            root = nullptr;
        } else if (root->left == nullptr) {
            splayNode* temp = root;
            root = root->right;
            delete temp;
        } else if (root->right == nullptr) {
            splayNode* temp = root;
            root = root->left;
            delete temp;
        } else {
            splayNode* temp = FindMin(root->right);
            root->data = temp->data;
            root->right = Delete(root->right, temp->data);
        }
    }
    return root;
}

class KeyValuePair{
    private:
    string key;
    string value;

    public:
    KeyValuePair(){
        key = "";
        value = "";
    }
    KeyValuePair(string k, string v) {
        key = k;
        value = v;
    }
    //getters
    string getKey() const{ 
        return key; 
    }
    string getValue() const{ 
        return value; 
    }
    //setters
    void setKey(string k){ 
        key = k; 
    }
    void setValue(string v){ 
        value = v; 
    }

    bool operator<(const KeyValuePair& other) const {
        return getKey() < other.getKey();
    }

    bool operator>(const KeyValuePair& other) const {
        return getKey() > other.getKey();
    }

    bool operator<=(const KeyValuePair& other) const {
        return getKey() <= other.getKey();
    }

    bool operator>=(const KeyValuePair& other) const {
        return getKey() >= other.getKey();
    }

    bool operator==(const KeyValuePair& other) const {
        return getKey() == other.getKey();
    }
};

class TreeMap{
    private:
    SplayTree<KeyValuePair> tree;

    public:
    TreeMap();
    void insert (string key, string value){
        KeyValuePair pair(key, value);
        tree.insert(TreeMap);

}
};

#endif
