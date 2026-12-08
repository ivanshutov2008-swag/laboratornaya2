#include <stddef.h>
#include <stdlib.h>
#include "avlset.h"

struct node const *bst_find(struct node const *root, int32_t key) {
    while (root != NULL) {
        if (key < root->key) {
            root = root->left;
        } else if (key > root->key) {
            root = root->right;
        } else {
            return root;
        }
    }
    return NULL;
}

struct node *bst_insert(struct node *root, int32_t key) {
    struct node **curr = &root;

    while (*curr != NULL) {
        if (key < (*curr)->key) {
            curr = &(*curr)->left;
        } else if (key > (*curr)->key) {
            curr = &(*curr)->right;
        } else {
            return root;
        }
    }

    struct node *new_node = malloc(sizeof(struct node));
    if (new_node != NULL) {
        new_node->key = key;
        new_node->left = NULL;
        new_node->right = NULL;
        *curr = new_node;
    }

    return root;
}

struct node *bst_delete(struct node *root, int32_t key) {
    if (root == NULL) {
        return NULL;
    }

    if (key < root->key) {
        root->left = bst_delete(root->left, key);
    } else if (key > root->key) {
        root->right = bst_delete(root->right, key);
    } else {
        if (root->left == NULL) {
            struct node *temp = root->right;
            free(root);
            return temp;
        }
        if (root->right == NULL) {
            struct node *temp = root->left;
            free(root);
            return temp;
        }
        struct node *min_node = root->right;
        while (min_node->left != NULL) {
            min_node = min_node->left;
        }
        root->key = min_node->key;
        root->right = bst_delete(root->right, min_node->key);
    }

    return root;
}

struct node const *bst_next(struct node const *root, int32_t key) {
    struct node const *res = NULL;
    while (root != NULL) {
        if (root->key > key) {
            res = root;
            root = root->left;
        } else {
            root = root->right;
        }
    }
    return res;
}

struct node const *bst_prev(struct node const *root, int32_t key) {
    struct node const *res = NULL;
    while (root != NULL) {
        if (root->key < key) {
            res = root;
            root = root->right;
        } else {
            root = root->left;
        }
    }
    return res;
}

void tree_clear(struct node *root) {
    if (root == NULL) {
        return;
    }
    tree_clear(root->left);
    tree_clear(root->right);
    free(root);
}
