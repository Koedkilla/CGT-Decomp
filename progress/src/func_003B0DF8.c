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
    u8 pad0[0x160];
    f32 speed;                 /* 0x160 */
} SpinSrc;

typedef struct {
    u8 pad0[0x40];
    SpinSrc *src;              /* 0x40 */
    u8 pad44[0xC];
    f32 unk50;                 /* 0x50 */
    s32 unk54;                 /* 0x54 */
} SpinTemplate;

typedef struct {
    u8 pad0[0x10];
    u8 unk10[0x40];            /* 0x10 */
    SpinSrc *src;              /* 0x50 */
    f32 unk54;                 /* 0x54 */
    f32 angle;                 /* 0x58 */
    s32 unk5C;                 /* 0x5C */
} SpinNode;

extern s32 D_0065E7C8[];
extern s32 D_0065E7D0[];

void func_003AF708(void);
void func_003AF748(NodeTypeDesc *);
void func_003B0EB8();
void func_003B0F48();
void func_003B0F68();
void func_004C1118(void *, f32);
void func_003AFCA0(void *, void *);

void func_003B0DB8(s32 a, s32 b) {
    if (b == 0xFFFF && a != 0) {
        D_0065E7C8[0] = 0;
    }
}

void func_003B0DF8(void) {
    NodeTypeDesc desc;

    if (D_0065E7D0[0] == 0) {
        func_003AF708();
        desc.unk0 = 5;
        desc.unk4 = 0x80;
        desc.fn8 = func_003B0EB8;
        desc.fnC = func_003B0F48;
        desc.unk10 = 0;
        desc.unk14 = 0;
        desc.fn18 = func_003B0F68;
        desc.unk20 = 0;
        desc.unk1C = 0;
        desc.fn24 = func_003B0F68;
        func_003AF748(&desc);
    }
    D_0065E7D0[0]++;
}

void func_003B0CD0(SpinNode *node, f32 dt) {
    node->angle += node->src->speed * dt / node->unk54;
    if (node->angle > 3.1415927f) {
        node->angle -= 6.2831855f;
    } else if (node->angle < -3.1415927f) {
        node->angle += 6.2831855f;
    }
    func_004C1118(node->unk10, node->angle);
}

void func_003B0C60(SpinNode *dst, SpinTemplate *tmpl) {
    func_003AFCA0(dst, tmpl);
    dst->src = tmpl->src;
    dst->unk54 = tmpl->unk50;
    dst->unk5C = tmpl->unk54;
    dst->angle = 0;
}
