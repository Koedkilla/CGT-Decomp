typedef struct List9260 List9260;

typedef struct Node9260 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x1C - 0x10];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 pad38[4];
    struct Node9260 *next;
    List9260 *list;
} Node9260;

struct List9260 {
    s32 unk0;
    s32 unk4;
    u8 pad8[4];
    Node9260 *head;
    Node9260 *tail;
};

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    u8 pad18[4];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    Node9260 *node;
} Req9260;

s32 func_001A64A8(s32);

s32 func_001A9260(Req9260 *req)
{
    Node9260 *node = req->node;
    List9260 *list = node->list;

    if (list->head == NULL) {
        list->head = node;
    } else {
        list->tail->next = node;
    }
    list->tail = node;
    node->unk20 = req->unk14;
    node->unk1C = req->unk1C;
    node->unk24 = req->unk20;
    node->unkC = req->unk24;
    node->unk28 = req->unk28;
    node->unk2C = req->unk2C;
    node->unk30 = req->unk30;
    node->unk34 = req->unk10;
    if (list->unk0 >= 0 && list->unk4 == 0) {
        return func_001A64A8(list->unk0);
    }
}

s32 func_001AE5E8(s32 a, void *b, void *c, s32 d);
extern u8 D_0037F3F8[];

s32 func_001AE6F0(s32 a, void *b, void *c)
{
    return func_001AE5E8(a, b, c, 1);
}

s32 func_001AE710(s32 a, void *c)
{
    return func_001AE5E8(a, D_0037F3F8, c, 1);
}

s32 func_001A59F0(s32 n);

s32 func_001AEA5C(void)
{
    return (func_001A59F0(4) & 0x10000) != 0;
}
