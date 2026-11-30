typedef struct NgListNode {
    s32 unk0;
    s32 unk4;
    struct NgListNode *next; /* 0x08 */
    s32 unkC;
    void *data;              /* 0x10 */
} NgListNode;

typedef struct NgWin16B278 {
    u8 pad0[0xAC];
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    u8 padB8[0x840 - 0xB8];
    NgListNode children;     /* 0x840 */
} NgWin16B278;

extern char func_003313A0[];

NgWin16B278 *func_0016CE98(NgWin16B278 *w);
s32 func_0016AFC8(void *obj, char *type);
void func_0016F030(NgWin16B278 *a, NgWin16B278 *b);
s32 func_00171FD8(NgWin16B278 *w);
void func_001722A8(NgWin16B278 *w);

void func_0016B278(NgWin16B278 *this) {
    NgWin16B278 *root;
    NgListNode *node;

    root = func_0016CE98(this);
    if (this->unkAC == 0) {
        if (func_0016AFC8(this, *(char **)(func_003313A0 + 0x3CC))) {
            node = &this->children;
            while (node->next != &this->children) {
                node = node->next;
                func_0016B278(node->data);
            }
        }
        this->unkB0 = 0;
        this->unkAC = 1;
        if (root == NULL || !func_0016AFC8(root, *(char **)(func_003313A0 + 0x248))) {
            this->unkB4 = 1;
        } else {
            if (this == root) {
                this->unkB4 = 1;
            } else {
                this->unkB4 = 0;
                func_0016F030(root, this);
            }
            if (func_00171FD8(this)) {
                func_001722A8(this);
            }
        }
    }
}
