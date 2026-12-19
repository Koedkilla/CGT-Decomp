
extern s32 D_005D92C8[6];
extern s32 D_005D92E0[62];
s32 func_003D8660(void);
void func_002768F0(void *arg0) {
    *(s32 **)((s8 *)arg0 + 0x50) = D_005D92C8;
    *(s32 **)((s8 *)arg0 + 0x20) = D_005D92E0;
    do { func_003D8660(); } while (0);
}

void func_00275B80(void);
void func_00275C60(void);
s32 func_00275B38(void *this, s32 arg1) {
    s32 result = 0;
    if (arg1 == 0x15) {
        func_00275C60();
        result = 1;
    } else if (arg1 == 0x1D) {
        func_00275B80();
        result = 1;
    }
    return result;
}

extern s32 D_005DCC78[6];
extern s32 D_005DCC90[52];
void func_003CADF0(void *, s32);
void *func_00278370(void *arg0) {
    s32 i;
    func_003CADF0(arg0, 0);
    *(s32 **)((s8 *)arg0 + 0x34) = D_005DCC78;
    *(s32 **)((s8 *)arg0 + 0x20) = D_005DCC90;
    for (i = 2; i != -1; i--) {}
    return arg0;
}

typedef struct Node {
    u8 pad0[0x2C];
    s32 unk2C;
    struct Node *next;
} Node;
void func_002784F0(void *arg0) {
    Node *node = *(Node **)((s8 *)arg0 + 0x10C);
    if (node != 0) {
        do {
            node->unk2C = 0;
            node = node->next;
        } while (node != 0);
    }
    *(Node **)((s8 *)arg0 + 0x10C) = 0;
    *(s32 *)((s8 *)arg0 + 0x110) = 0;
}
