#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>
#include <string.h>
#include "avlset.h"

int main(void) {
    struct node *root = NULL;
    char cmd[32];
    int32_t x;

    while (scanf("%31s", cmd) == 1) {
        if (strcmp(cmd, "INSERT") == 0) {
            if (scanf("%" SCNd32, &x) == 1) {
                root = bst_insert(root, x);
            }
        } else if (strcmp(cmd, "DELETE") == 0) {
            if (scanf("%" SCNd32, &x) == 1) {
                root = bst_delete(root, x);
            }
        } else if (strcmp(cmd, "EXISTS") == 0) {
            if (scanf("%" SCNd32, &x) == 1) {
                if (bst_find(root, x) != NULL) {
                    printf("true\n");
                } else {
                    printf("false\n");
                }
            }
        } else if (strcmp(cmd, "NEXT") == 0) {
            if (scanf("%" SCNd32, &x) == 1) {
                struct node const *res = bst_next(root, x);
                if (res != NULL) {
                    printf("%" PRId32 "\n", res->key);
                } else {
                    printf("none\n");
                }
            }
        } else if (strcmp(cmd, "PREV") == 0) {
            if (scanf("%" SCNd32, &x) == 1) {
                struct node const *res = bst_prev(root, x);
                if (res != NULL) {
                    printf("%" PRId32 "\n", res->key);
                } else {
                    printf("none\n");
                }
            }
        }
    }

    tree_clear(root);
    return 0;
}
