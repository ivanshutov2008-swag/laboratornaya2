#ifndef AVLSET_H
#define AVLSET_H

#include <stdint.h>

struct node {
    int32_t key;
    struct node *left;
    struct node *right;
};

struct node const *bst_find(struct node const *root, int32_t key);
struct node *bst_insert(struct node *root, int32_t key);
struct node *bst_delete(struct node *root, int32_t key);
struct node const *bst_next(struct node const *root, int32_t key);
struct node const *bst_prev(struct node const *root, int32_t key);
void tree_clear(struct node *root);

#endif
