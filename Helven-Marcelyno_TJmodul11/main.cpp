#include "Tree.h"

int main() {
    adrNode root = NULL;
    int n, nilai, cari;

    /* Input data dari pengguna */
    printf("Masukkan jumlah data: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Data ke-%d: ", i + 1);
        scanf("%d", &nilai);
        insertNode(root, newNode(nilai));
    }

    /* Traversal */
    printf("\nIn Order\t: ");
    printInOrder(root);
    printf("\nPre Order\t: ");
    printPreOrder(root);
    printf("\nPost Order\t: ");
    printPostOrder(root);

    /* Node paling kiri dan paling kanan */
    printf("\n\nLeft Most Node\t: ");
    printLeftMostNode(root);
    printf("\nRight Most Node\t: ");
    printRightMostNode(root);

    /* Statistik tree */
    printf("\n\nSum of BST Info\t\t: %d", sumNode(root));
    printf("\nNumber of Node\t\t: %d", countNode(root));
    printf("\nNumber of Leaves\t: %d", countLeaves(root));
    printf("\nNumber of Internal Node\t: %d", countInternalNode(root));
    printf("\nHeight of Tree\t\t: %d", heightTree(root));

    /* Pencarian node tertentu */
    printf("\n\nMasukkan node yang dicari: ");
    scanf("%d", &cari);
    if (findNode(root, cari) == NULL) {
        printf("Node %d tidak ditemukan.\n", cari);
    } else {
        printf("Descendent of Node %d\t: ", cari);
        printDescendant(root, cari);
        printf("\nAncestor of Node %d\t: ", cari);
        printAncestor(root, cari);
        printf("\nDepth of Node %d\t: %d", cari, depthNode(root, cari));
        printf("\nLevel of Node %d\t: %d\n", cari, levelNode(root, cari));
    }

    return 0;
}
