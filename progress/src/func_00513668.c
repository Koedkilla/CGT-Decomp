typedef struct Node {
    s32 unk0;
    struct Node *next;
} Node;

extern Node *D_00832508[];
extern s32 D_00832510[];
extern s32 D_00832514[];
extern s32 D_0083251C[];
extern char D_00620B60[];
extern char D_00620BA8[];

void func_005136D8(void);
Node *func_005135F0(void);
void func_00513F10(s32, s32, s32, s32, s32 *);
void func_003543E8(char *, s32, char *);

Node *func_00513630(void)
{
    Node *n = D_00832508[0];

    if (n != NULL) {
        D_00832508[0] = n->next;
        return n;
    }
    return func_005135F0();
}

void func_00513668(void)
{
    s32 i;
    Node *n;

    if (D_00832508[0] != NULL) {
        func_005136D8();
    }
    D_00832508[0] = NULL;
    i = 0;
    do {
        n = func_005135F0();
        if (n == NULL) {
            return;
        }
        n->next = D_00832508[0];
        D_00832508[0] = n;
        i++;
    } while (i < 200);
}

void gs_voice2_00513868(s32 arg0, s32 arg1)
{
    s32 destSize = D_0083251C[0];

    func_00513F10(D_00832510[0], arg1, D_00832514[0], arg0, &destSize);
    if (destSize != D_0083251C[0]) {
        func_003543E8(D_00620B60, 0x57, D_00620BA8);
    }
}
