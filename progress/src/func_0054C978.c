typedef struct Node {
    struct Node *prev;
    struct Node *next;
    s32 unk8;
} Node;

Node *func_0054D548(Node *node, s32 n)
{
    while (node->prev != NULL) {
        node = node->prev;
    }
    for (; node != NULL; node = node->next, n--) {
        if (n == 0) {
            return node;
        }
    }
    return NULL;
}

void *func_0054DD20(void *);
void *func_0054DD78(void *);

void *func_0054DE20(void *arg0)
{
    char *p;
    s32 i;

    func_0054DD20((char *)arg0 + 0x40);
    p = (char *)arg0 + 0x1940;
    i = 0x33;
    do {
        i--;
        func_0054DD78(p);
        p += 0xDD0;
    } while (i != -1);
    return arg0;
}

typedef struct {
    u8 pad0[0x230];
    s32 unk230;
    s32 unk234;
} Obj54C978;

void *func_004C7374(void *, s32, u32);

void func_0054C978(Obj54C978 *o)
{
    o->unk230 = 0;
    o->unk234 = 0;
    func_004C7374(o, 0, 0x230);
}

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    unsigned long unk20;
} Obj54C898;

void func_0054C898(Obj54C898 *o, f32 dt)
{
    if (o->unk20 & 2) {
        o->unk18 -= dt * 500.0f;
        if (!(o->unk18 <= 0.0f)) {
            o->unk1C += 2.0f * dt * 3.1415927f;
            if (o->unk1C > 12.566371f) {
                o->unk1C -= 6.2831855f;
            }
            return;
        }
    }
    o->unk20 &= ~1;
}
