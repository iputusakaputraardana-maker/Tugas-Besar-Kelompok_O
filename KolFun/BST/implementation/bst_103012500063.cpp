#include "../header/bst_103012500095.h"

void createBST(BST &T) {
    /* I.S. Sembarang
       F.S. Terbentuk pohon BST kosong (root = nullptr) */
    T.root = nullptr;
}

bool isEmptyBST(BST T) {
    /* I.S. T terdefinisi
       F.S. Mengembalikan true jika root == nullptr */
    return T.root == nullptr;
}

adrNode allocateNode(InfotypeKampanye data) {
    /* I.S. data kampanye terdefinisi
       F.S. Mengembalikan alamat node BST baru dengan left = nullptr dan right = nullptr */
    adrNode P = new ElmNode;
    P->info = data;
    P->left = nullptr;
    P->right = nullptr;
    return P;
}

void insertNodeBST(adrNode &root, adrNode P) {
    /* I.S. root terdefinisi (bisa nullptr), P teralokasi
       F.S. Menyisipkan P secara rekursif: key lebih kecil ke kiri, lebih besar ke kanan */
    if (root == nullptr) {
        root = P;
    } else if (P->info.idKampanye < root->info.idKampanye) {
        insertNodeBST(root->left, P);
    } else if (P->info.idKampanye > root->info.idKampanye) {
        insertNodeBST(root->right, P);
    }
}

adrNode searchNodeBST(adrNode root, int idKampanye) {
    /* I.S. root dan idKampanye terdefinisi
       F.S. Mencari node secara biner dan mengembalikan alamatnya jika ketemu */
    if (root == nullptr || root->info.idKampanye == idKampanye) {
        return root;
    } else if (idKampanye < root->info.idKampanye) {
        return searchNodeBST(root->left, idKampanye);
    } else {
        return searchNodeBST(root->right, idKampanye);
    }
}

adrNode findMinNode(adrNode root) {
    /* I.S. root terdefinisi
       F.S. Menelusuri cabang paling kiri untuk mendapatkan node dengan key terkecil */
    adrNode curr = root;
    while (curr != nullptr && curr->left != nullptr) {
        curr = curr->left;
    }
    return curr;
}

adrNode findMaxNode(adrNode root) {
    /* I.S. root terdefinisi
       F.S. Menelusuri cabang paling kanan untuk mendapatkan node dengan key terbesar */
    adrNode curr = root;
    while (curr != nullptr && curr->right != nullptr) {
        curr = curr->right;
    }
    return curr;
}

void deleteNodeBST(adrNode &root, int idKampanye) {
    /* I.S. root dan idKampanye terdefinisi
       F.S. Melepas node dengan key idKampanye dari pohon BST tanpa keyword delete */
    if (root != nullptr) {
        if (idKampanye < root->info.idKampanye) {
            deleteNodeBST(root->left, idKampanye);
        } else if (idKampanye > root->info.idKampanye) {
            deleteNodeBST(root->right, idKampanye);
        } else {
            if (root->left == nullptr && root->right == nullptr) {
                root = nullptr;
            } else if (root->left == nullptr) {
                adrNode temp = root->right;
                root->right = nullptr;
                root = temp;
            } else if (root->right == nullptr) {
                adrNode temp = root->left;
                root->left = nullptr;
                root = temp;
            } else {
                adrNode successor = findMinNode(root->right);
                root->info = successor->info;
                deleteNodeBST(root->right, successor->info.idKampanye);
            }
        }
    }
}

void printKampanyeDetail(InfotypeKampanye info) {
    /* I.S. info kampanye terdefinisi
       F.S. Menampilkan detail satu kampanye dalam satu baris */
    cout << "ID Kampanye: " << info.idKampanye
         << " | Nama: " << info.namaKampanye
         << " | Kreator: " << info.idKreator
         << " | Brand: " << info.idBrand
         << " | Biaya: Rp" << (long long)info.biaya
         << " | Views: " << info.jumlahTayangan
         << " | Interaksi: " << info.jumlahInteraksi << endl;
}

void inOrder(adrNode root) {
    /* I.S. root terdefinisi
       F.S. Traversal Left -> Root -> Right */
    if (root != nullptr) {
        inOrder(root->left);
        printKampanyeDetail(root->info);
        inOrder(root->right);
    }
}

void preOrder(adrNode root) {
    /* I.S. root terdefinisi
       F.S. Traversal Root -> Left -> Right */
    if (root != nullptr) {
        printKampanyeDetail(root->info);
        preOrder(root->left);
        preOrder(root->right);
    }
}

void postOrder(adrNode root) {
    /* I.S. root terdefinisi
       F.S. Traversal Left -> Right -> Root */
    if (root != nullptr) {
        postOrder(root->left);
        postOrder(root->right);
        printKampanyeDetail(root->info);
    }
}

int heightBST(adrNode root) {
    /* I.S. root terdefinisi
       F.S. Menghitung tinggi pohon BST secara rekursif (-1 jika kosong, 0 jika hanya root) */
    if (root == nullptr) {
        return -1;
    }
    int leftH = heightBST(root->left);
    int rightH = heightBST(root->right);
    if (leftH > rightH) {
        return leftH + 1;
    } else {
        return rightH + 1;
    }
}

int countNodesBST(adrNode root) {
    /* I.S. root terdefinisi
       F.S. Menghitung total seluruh node kampanye di dalam BST */
    if (root == nullptr) {
        return 0;
    }
    return 1 + countNodesBST(root->left) + countNodesBST(root->right);
}