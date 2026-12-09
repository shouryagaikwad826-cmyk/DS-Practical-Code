#include <iostream>
using namespace std;

// Binary Tree node for storing folder names
struct Folder
{
    string name;
    Folder *left, *right;
};

// Create a new folder
Folder* createFolder(string name)
{
    Folder* newFolder = new Folder;
    newFolder->name = name;
    newFolder->left = NULL;
    newFolder->right = NULL;
    return newFolder;
}

// Subtopic 1: Display folders using Preorder Traversal
// Order: Root -> Left -> Right
void preorder(Folder* root)
{
    if (root == NULL)
        return;

    cout << root->name << " ";
    preorder(root->left);
    preorder(root->right);
}

// Subtopic 2: Search for a folder
void searchFolder(Folder* root, string key)
{
    if (root == NULL)
        return;

    if (root->name == key)
        cout << "Folder found!";
    else
    {
        searchFolder(root->left, key);
        searchFolder(root->right, key);
    }
}

int main()
{
    // Create the folder structure
    Folder* root = createFolder("Main");

    root->left = createFolder("Documents");
    root->right = createFolder("Pictures");

    root->left->left = createFolder("Assignments");
    root->left->right = createFolder("Notes");

    // Display using Preorder Traversal
    cout << "Folder Structure: ";
    preorder(root);

    // Search for a folder
    cout << "\n\nSearching for Notes: ";
    searchFolder(root, "Notes");

    return 0;
}
