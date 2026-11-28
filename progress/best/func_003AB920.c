typedef struct TreeNode TreeNode;

typedef struct Leaf {
    u8 pad0[0x24];
    TreeNode *node; /* 0x24 */
} Leaf;

struct TreeNode {
    u8 pad0[0x20];
    s32 unk20;        /* 0x20 */
    s32 unk24;        /* 0x24 */
    TreeNode *parent; /* 0x28 */
    TreeNode *next;   /* 0x2C */
    TreeNode *child;  /* 0x30 */
    Leaf *leaf;       /* 0x34 */
};

typedef struct {
    Leaf *a;
    Leaf *b;
    TreeNode *node;
} Edge;

typedef struct {
    s32 idx[6];
    s32 count;
    s32 unk1C;
} Face;

void func_003AB898(TreeNode *n, Leaf **out, s32 *count);
TreeNode *func_003AB850(TreeNode *a, TreeNode *b);

void func_003AB920(TreeNode *root, Leaf *self, Edge *edges, s32 *edgeCount, Face *faces, s32 *faceCount)
{
    Leaf *list[8];
    s32 n;
    s32 i;
    s32 j;
    s32 added;
    s32 start;
    TreeNode *p;
    Face *f;

    n = 0;
    if (self != NULL) {
        n = 1;
        list[0] = self;
        if (root->next != NULL) {
            func_003AB898(root->next, list, &n);
        }
    } else {
        func_003AB898(root, list, &n);
    }

    added = 0;
    start = *edgeCount;
    if (n > 0) {
        for (i = 0; i < n - 1; i++) {
            for (j = i + 1; j < n; j++) {
                edges[*edgeCount].a = list[i];
                edges[*edgeCount].b = list[j];
                if (n == 2) {
                    edges[*edgeCount].node = list[i]->node;
                } else {
                    edges[*edgeCount].node = NULL;
                }
                added++;
                (*edgeCount)++;
            }
        }
        if (n > 2) {
            p = list[0]->node;
            for (i = 1; i < n; i++) {
                p = func_003AB850(p, list[1]->node);
            }
            f = &faces[*faceCount];
            f->count = added;
            for (i = 0; i < added; i++) {
                f->idx[i] = start + i;
            }
            f->unk1C = p->unk20;
            (*faceCount)++;
        }
        for (i = 0; i < n; i++) {
            if (self != list[i]) {
                func_003AB920(list[i]->node, list[i], edges, edgeCount, faces, faceCount);
            }
        }
    }
}
