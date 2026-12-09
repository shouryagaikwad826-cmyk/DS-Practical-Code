#include <iostream>
using namespace std;

// Binary Search Tree node for storing file names
struct File
{
    string name;
    File *left, *right;
};

// Subtopic 1: Insert a file into the BST
File* insert(File* root, string name)
{
    if (root == NULL)
    {
        File* temp = new File;
        temp->name = name;
        temp->left = temp->right = NULL;
        return temp;
    }

    if (name < root->name)
        root->left = insert(root->left, name);
    else if (name > root->name)
        root->right = insert(root->right, name);

    return root;
}

// Subtopic 2: Display files alphabetically using Inorder Traversal
// Order: Left -> Root -> Right
void display(File* root)
{
    if (root == NULL)
        return;

    display(root->left);
    cout << root->name << " ";
    display(root->right);
}

// Subtopic 3: Search for a file
void search(File* root, string key)
{
    if (root == NULL)
    {
        cout << "File not found!";
        return;
    }

    if (root->name == key)
        cout << "File found!";
    else if (key < root->name)
        search(root->left, key);
    else
        search(root->right, key);
}

int main()
{
    File* root = NULL;

    // Insert file names into the BST
    root = insert(root, "Report");
    root = insert(root, "Assignment");
    root = insert(root, "Project");
    root = insert(root, "Notes");

    // Display files in alphabetical order
    cout << "Files in Alphabetical Order: ";
    display(root);

    // Search for a file
    cout << "\n\nSearching for Project: ";
    search(root, "Project");

    return 0;
}
