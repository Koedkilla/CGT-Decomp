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

void func_004C1118(void *, f32);
void func_003AFCA0(void *, void *);

void func_003B0CD0(SpinNode *sn, f32 dt) {
    sn->angle += sn->src->speed * dt / sn->unk54;
    if (sn->angle > 3.1415927f) {
        sn->angle -= 6.2831855f;
    } else if (sn->angle < -3.1415927f) {
        sn->angle += 6.2831855f;
    }
    func_004C1118(sn->unk10, sn->angle);
}

void func_003B0C60(SpinNode *sn, SpinTemplate *tmpl) {
    func_003AFCA0(sn, tmpl);
    sn->src = tmpl->src;
    sn->unk54 = tmpl->unk50;
    sn->unk5C = tmpl->unk54;
    sn->angle = 0;
}
