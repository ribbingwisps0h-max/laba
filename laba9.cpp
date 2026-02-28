/*
 * Krasavtsev A A | ZII-332
 * Лабораторная работа №9: Двоичные деревья
 */
#include <iostream>
#include <cstring>

using namespace std;

// 1. Структурный тип (поля из ЛР №2 + ветви дерева)
struct Node {
    // Данные из ЛР №2
    char name[50];
    char* surname;
    float score;      // переменная плавающего типа
    float* grades;    // указатель на float
    unsigned int id;  // КЛЮЧ (беззнаковое целое)

    // Указатели дерева
    Node *left, *right;
};

// --- Вспомогательные функции из ЛР №2 ---
Node* createNode(unsigned int id, const char* n, const char* s) {
    Node* newNode = new Node;
    newNode->id = id;
    strcpy(newNode->name, n);
    newNode->surname = new char[strlen(s) + 1];
    strcpy(newNode->surname, s);
    newNode->score = 4.5f;
    newNode->grades = new float[2]{5.0f, 4.0f};
    newNode->left = newNode->right = nullptr;
    return newNode;
}

// --- 2. ФУНКЦИИ РАБОТЫ С ДЕРЕВОМ ---

// Вставка узла (BST)
Node* insert(Node* root, unsigned int id, const char* n, const char* s) {
    if (root == nullptr) return createNode(id, n, s);
    if (id < root->id) root->left = insert(root->left, id, n, s);
    else if (id > root->id) root->right = insert(root->right, id, n, s);
    return root;
}

// Поиск в дереве
Node* search(Node* root, unsigned int id) {
    if (root == nullptr || root->id == id) return root;
    if (id < root->id) return search(root->left, id);
    return search(root->right, id);
}

// Обходы дерева
void preorder(Node* root) { // Нисходящий (Корень -> Л -> П)
    if (root) {
        cout << root->id << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(Node* root) { // Последовательный (Л -> Корень -> П) - дает сортировку
    if (root) {
        inorder(root->left);
        cout << root->id << " ";
        inorder(root->right);
    }
}

void postorder(Node* root) { // Восходящий (Л -> П -> Корень)
    if (root) {
        postorder(root->left);
        postorder(root->right);
        cout << root->id << " ";
    }
}



// Удаление узла
Node* deleteNode(Node* root, unsigned int id) {
    if (root == nullptr) return root;
    if (id < root->id) root->left = deleteNode(root->left, id);
    else if (id > root->id) root->right = deleteNode(root->right, id);
    else {
        if (root->left == nullptr) {
            Node* temp = root->right;
            delete[] root->surname; delete[] root->grades; delete root;
            return temp;
        } else if (root->right == nullptr) {
            Node* temp = root->left;
            delete[] root->surname; delete[] root->grades; delete root;
            return temp;
        }
        Node* temp = root->right;
        while (temp && temp->left != nullptr) temp = temp->left;
        root->id = temp->id;
        root->right = deleteNode(root->right, temp->id);
    }
    return root;
}

// Создание идеально сбалансированного дерева
Node* buildBalanced(int n) {
    if (n <= 0) return nullptr;
    int nl = n / 2;
    int nr = n - nl - 1;
    Node* newNode = createNode(100 + n, "Auto", "Balanced"); // Авто-ID
    newNode->left = buildBalanced(nl);
    newNode->right = buildBalanced(nr);
    return newNode;
}



int main() {
    setlocale(LC_ALL, "Russian");
    Node* root = nullptr;

    // 3. Создание дерева вставкой
    int ids[] = {50, 30, 70, 20, 40, 60, 80};
    for(int id : ids) root = insert(root, id, "Student", "Test");

    // 4. Просмотры
    cout << "Нисходящий: "; preorder(root); cout << endl;
    cout << "Последовательный: "; inorder(root); cout << endl;
    cout << "Восходящий: "; postorder(root); cout << endl;

    // 5. Удаление узлов
    cout << "\nУдаление 20 и 70...";
    root = deleteNode(root, 20);
    root = deleteNode(root, 70);
    cout << "\nСостояние (нисходящий): "; preorder(root); cout << endl;

    // 6. Идеально сбалансированное дерево
    cout << "\nСоздание сбалансированного дерева (7 узлов):";
    Node* balancedRoot = buildBalanced(7);
    cout << "\nНисходящий обход: "; preorder(balancedRoot); cout << endl;

    // 7. Дополнение
    cout << "Добавление узла 150...";
    balancedRoot = insert(balancedRoot, 150, "Extra", "Node");
    cout << "\nСостояние: "; preorder(balancedRoot); cout << endl;

    // 8. Поиск
    unsigned int key = 40;
    cout << "\nПоиск " << key << ": " << (search(root, key) ? "Найдено" : "Нет") << endl;
    cout << "Поиск 999: " << (search(root, 999) ? "Найдено" : "Нет") << endl;

    return 0;
}
