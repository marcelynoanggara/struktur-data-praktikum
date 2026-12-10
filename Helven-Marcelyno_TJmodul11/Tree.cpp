#include "Tree.h"

adrNode newNode(infotype x) {
    adrNode p = (adrNode) malloc(sizeof(Node));
    p->info = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

adrNode findNode(adrNode root, infotype x) {
    if (root == NULL) {
        return NULL;
    } else if (root->info == x) {
        return root;
    } else if (x < root->info) {
        return findNode(root->left, x);
    } else {
        return findNode(root->right, x);
    }
}

void insertNode(adrNode &root, adrNode p) {
    if (root == NULL) {
        root = p;
    } else if (p->info < root->info) {
        insertNode(root->left, p);
    } else if (p->info > root->info) {
        insertNode(root->right, p);
    }
    /* info sama tidak ditambahkan lagi */
}

void printPreOrder(adrNode root) {
    if (root != NULL) {
        printf("%d ", root->info);
        printPreOrder(root->left);
        printPreOrder(root->right);
    }
}

void printDescendant(adrNode root, infotype x) {
    adrNode p = findNode(root, x);
    if (p != NULL) {
        printPreOrder(p);
    }
}

int sumNode(adrNode root) {
    if (root == NULL) {
        return 0;
    }
    return root->info + sumNode(root->left) + sumNode(root->right);
}

int countLeaves(adrNode root) {
    if (root == NULL) {
        return 0;
    } else if (root->left == NULL && root->right == NULL) {
        return 1;
    }
    return countLeaves(root->left) + countLeaves(root->right);
}

int heightTree(adrNode root) {
    if (root == NULL) {
        return -1;
    }
    int kiri = heightTree(root->left);
    int kanan = heightTree(root->right);
    if (kiri > kanan) {
        return kiri + 1;
    }
    return kanan + 1;
}

void printInOrder(adrNode root) {
    if (root != NULL) {
        printInOrder(root->left);
        printf("%d ", root->info);
        printInOrder(root->right);
    }
}

void printPostOrder(adrNode root) {
    if (root != NULL) {
        printPostOrder(root->left);
        printPostOrder(root->right);
        printf("%d ", root->info);
    }
}

void printLeftMostNode(adrNode root) {
    if (root != NULL) {
        if (root->left == NULL) {
            printf("%d", root->info);
        } else {
            printLeftMostNode(root->left);
        }
    }
}

void printRightMostNode(adrNode root) {
    if (root != NULL) {
        if (root->right == NULL) {
            printf("%d", root->info);
        } else {
            printRightMostNode(root->right);
        }
    }
}

int countNode(adrNode root) {
    if (root == NULL) {
        return 0;
    }
    return 1 + countNode(root->left) + countNode(root->right);
}

/* ----- tambahan soal 3 ----- */

void printAncestor(adrNode root, infotype x) {
    if (root == NULL || root->info == x) {
        return;
    } else if (x < root->info) {
        printAncestor(root->left, x);
    } else {
        printAncestor(root->right, x);
    }
    printf("%d ", root->info);
}

int countInternalNode(adrNode root) {
    if (root == NULL) {
        return 0;
    }
    int hitung = 0;
    if (root->left != NULL) {
        if (root->left->left != NULL || root->left->right != NULL) {
            hitung++;
        }
        hitung += countInternalNode(root->left);
    }
    if (root->right != NULL) {
        if (root->right->left != NULL || root->right->right != NULL) {
            hitung++;
        }
        hitung += countInternalNode(root->right);
    }
    return hitung;
}

int depthNode(adrNode root, infotype n) {
    if (root == NULL) {
        return -1;
    } else if (root->info == n) {
        return 0;
    } else if (n < root->info) {
        int d = depthNode(root->left, n);
        return (d == -1) ? -1 : d + 1;
    } else {
        int d = depthNode(root->right, n);
        return (d == -1) ? -1 : d + 1;
    }
}

int levelNode(adrNode root, infotype n) {
    int d = depthNode(root, n);
    if (d == -1) {
        return -1;
    }
    return d + 1;
}
