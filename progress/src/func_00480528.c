typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} S_00569980;

extern S_00569980 *D_00569980[];

typedef struct {
    u8 pad0[0x344];
    s32 unk344;
} S_00480480_arg1;

typedef struct {
    u8 pad0[0xC];
    s32 state;      /* 0xC */
    s32 prevState;  /* 0x10 */
    s32 stateTime;  /* 0x14 */
    u8 pad18[0x270 - 0x18];
    f32 unk270;
    f32 unk274;
    f32 unk278;
    s32 unk27C;
} S_00480528;

void func_004804B8(void *, s32, void **);

void func_00480528(S_00480528 *o, s32 state)
{
    s32 old = o->state;

    if (old != state) {
        o->prevState = old;
        o->state = state;
        if (D_00569980[0] != NULL) {
            o->stateTime = D_00569980[0]->unk14;
        } else {
            o->stateTime = 0;
        }
    }
}

void func_00480498(S_00480528 *o, s32 enable, f32 x, f32 y, f32 z)
{
    if (enable) {
        o->unk270 = x;
        o->unk274 = y;
        o->unk278 = z;
    } else {
        o->unk270 = 0.0f;
    }
}

void func_00480480(S_00480528 *o, S_00480480_arg1 *p)
{
    if (p == NULL) {
        o->unk27C = 0;
    } else {
        o->unk27C = p->unk344;
    }
}

void func_004803B0(u8 *self, s32 id, void **out)
{
    func_004804B8(self, id, out);
    *out = self + 0x50;
}
