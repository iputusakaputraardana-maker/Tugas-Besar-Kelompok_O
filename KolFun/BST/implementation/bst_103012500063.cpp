#include "../header/bst_103012500095.h"

void createBST(BST &T) {
    /* I.S. Sembarang
       F.S. Terbentuk pohon BST kosong (root = NULL) */
    T.root = NULL;
}

bool isEmptyBST(BST T) {
    /* I.S. T terdefinisi
       F.S. Mengembalikan true jika root == NULL */
    return T.root == NULL;
}

adrNode allocateNode(InfotypeKampanye data) {
    /* I.S. data kampanye terdefinisi
       F.S. Mengembalikan alamat node BST baru dengan left = NULL dan right = NULL */
    adrNode P = new ElmNode;
    P->info = data;
    P->left = NULL;
    P->right = NULL;
    return P;
}

void insertNodeBST(adrNode &root, adrNode P) {
    /* I.S. root terdefinisi (bisa NULL), P teralokasi
       F.S. Menyisipkan P secara rekursif: key lebih kecil ke kiri, lebih besar ke kanan */
    if (root == NULL) {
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
    if (root == NULL || root->info.idKampanye == idKampanye) {
        return root;
    } else if (idKampanye < root->info.idKampanye) {
        return searchNodeBST(root->left, idKampanye);
    } else {
        return searchNodeBST(root->right, idKampanye);
    }
}

adrNode findMinNode(adrNode root) {
    /* I.S. root terdefinisi
       F.S. Mengembalikan alamat node dengan key terkecil di sub-pohon (helper deleteNodeBST) */
    adrNode curr = root;
    while (curr != NULL && curr->left != NULL) {
        curr = curr->left;
    }
    return curr;
}

void deleteNodeBST(adrNode &root, int idKampanye) {
    /* I.S. root dan idKampanye terdefinisi
       F.S. Melepas node dengan key idKampanye dari pohon BST tanpa keyword delete */
    if (root != NULL) {
        if (idKampanye < root->info.idKampanye) {
            deleteNodeBST(root->left, idKampanye);
        } else if (idKampanye > root->info.idKampanye) {
            deleteNodeBST(root->right, idKampanye);
        } else {
            if (root->left == NULL && root->right == NULL) {
                root = NULL;
            } else if (root->left == NULL) {
                adrNode temp = root->right;
                root->right = NULL;
                root = temp;
            } else if (root->right == NULL) {
                adrNode temp = root->left;
                root->left = NULL;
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
    if (root != NULL) {
        inOrder(root->left);
        printKampanyeDetail(root->info);
        inOrder(root->right);
    }
}

void preOrder(adrNode root) {
    /* I.S. root terdefinisi
       F.S. Traversal Root -> Left -> Right */
    if (root != NULL) {
        printKampanyeDetail(root->info);
        preOrder(root->left);
        preOrder(root->right);
    }
}

void postOrder(adrNode root) {
    /* I.S. root terdefinisi
       F.S. Traversal Left -> Right -> Root */
    if (root != NULL) {
        postOrder(root->left);
        postOrder(root->right);
        printKampanyeDetail(root->info);
    }
}