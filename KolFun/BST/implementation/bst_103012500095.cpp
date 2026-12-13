#include "../header/bst_103012500095.h"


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