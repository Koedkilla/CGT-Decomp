typedef struct {
    s32 unk0;                  /* 0x00 */
    s32 unk4;                  /* 0x04 */
    void (*fn8)();             /* 0x08 */
    void (*fnC)();             /* 0x0C */
    s32 unk10;                 /* 0x10 */
    s32 unk14;                 /* 0x14 */
    void (*fn18)();            /* 0x18 */
    s32 unk1C;                 /* 0x1C */
    s32 unk20;                 /* 0x20 */
    void (*fn24)();            /* 0x24 */
} NodeTypeDesc;

typedef struct {
    u8 pad0[0x78];
    s32 unk78;                 /* 0x78 */
    s32 state;                 /* 0x7C */
} ToggleNode;

extern s32 D_0065E7D0[];
extern s32 D_0065E7D8[];

void func_003AF708(void);
void func_003AF748(NodeTypeDesc *);
void func_003B1330();
void func_003B13D8();
void func_003B13F8();

void func_003B1230(s32 a, s32 b) {
    if (b == 0xFFFF && a != 0) {
        D_0065E7D0[0] = 0;
    }
}

void func_003B1270(void) {
    NodeTypeDesc desc;

    if (D_0065E7D8[0] == 0) {
        func_003AF708();
        desc.unk0 = 2;
        desc.unk4 = 0x80;
        desc.fn8 = func_003B1330;
        desc.fnC = func_003B13D8;
        desc.unk10 = 0;
        desc.unk14 = 0;
        desc.fn18 = func_003B13F8;
        desc.unk20 = 0;
        desc.unk1C = 0;
        desc.fn24 = func_003B13F8;
        func_003AF748(&desc);
    }
    D_0065E7D8[0]++;
}

void func_003B16A0(ToggleNode *o, s32 on) {
    if (on) {
        if (!(o->state & 1)) {
            o->unk78 = 0;
            o->state = 3;
        }
    } else {
        if (o->state & 1) {
            o->unk78 = 0;
            o->state = 2;
        }
    }
}

void func_003B16F8(s32 a, s32 b) {
    if (b == 0xFFFF && a != 0) {
        D_0065E7D8[0] = 0;
    }
}
