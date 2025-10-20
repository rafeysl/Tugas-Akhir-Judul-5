#include <iostream> 
using namespace std; 
 
struct Node { 
    int key; 
    Node* left; 
    Node* right; 
    Node(int k): key(k), left(nullptr), right(nullptr) {} 
}; 
 
Node* insertNode(Node* root, int key) { 
    if (!root) return new Node(key); 
    if (key < root->key) root->left = insertNode(root->left, key); 
    else if (key > root->key) root->right = insertNode(root->right, key); 
    return root; 
} 
 
bool searchNode(Node* root, int key) { 
    if (!root) return false; 
    if (root->key == key) return true;
    if (key < root->key) return searchNode(root->left, key); 
    return searchNode(root->right, key); 
} 
 
void inorder(Node* root) { 
    if (!root) return; 
    inorder(root->left); 
    cout << root->key << " "; 
    inorder(root->right); 
} 
 
void preorder(Node* root) { 
    if (!root) return; 
    cout << root->key << " "; 
    preorder(root->left); 
    preorder(root->right); 
} 
 
void postorder(Node* root) { 
    if (!root) return; 
    postorder(root->left); 
    postorder(root->right); 
    cout << root->key << " "; 
} 
 
int findMin(Node* root) { 
    if (!root) return -1; 
    while (root->left) root = root->left; 
    return root->key; 
} 
 
int findMax(Node* root) { 
    if (!root) return -1; 
    while (root->right) root = root->right; 
    return root->key; 
} 
 
int countNodes(Node* root) { 
    if (!root) return 0; 
    return 1 + countNodes(root->left) + countNodes(root->right); 
} 
 
long long sumNodes(Node* root) { 
    if (!root) return 0; 
    return root->key + sumNodes(root->left) + sumNodes(root->right); 
} 
int main() {
    Node* root = nullptr;
    int n, umur, cari;

    cout << "Masukkan jumlah teman: ";
    cin >> n;

    cout << "Masukkan umur teman satu per satu:";
    for (int i = 0; i < n; i++) {
        cin >> umur;
        root = insertNode(root, umur);
    }
    cout << "\nInorder (Termuda ke Tertua): ";
    inorder(root);
    cout << "\nPreorder (Struktur Pohon) : ";
    preorder(root);
    cout << "\nPostorder (Struktur Akhir): ";
    postorder(root);
    cout << "\n=====================================";
    cout << "\nUmur Termuda  : " << findMin(root);
    cout << "\nUmur Tertua   : " << findMax(root);
    cout << "\nJumlah Teman  : " << countNodes(root);
    cout << "\nTotal Umur    : " << sumNodes(root) << "\n";
    cout << "\nMasukkan umur yang ingin dicari: ";
    cin >> cari;

    if (searchNode(root, cari))
        cout << cari << " ditemukan dalam data teman.\n";
    else
        cout << cari << " tidak ditemukan dalam data teman.\n";

    return 0;
}