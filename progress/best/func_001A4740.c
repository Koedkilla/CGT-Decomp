typedef struct {
    u8 pad0[0xC];
    void (*fn)(s32, void *);
} S_00551AC8;

typedef struct {
    s32 unk0;
    s32 unk4;
} S_001A4818_arg0;

typedef struct {
    s32 unk0;
    u8 pad4[0x1378 - 4];
    long unk1378;
} PlayerX;

extern S_00551AC8 *D_00551AC8[];
extern s32 D_0055F9D0[];

PlayerX *func_003192A0(s32, s32);
s32 func_00360F30(s32, s32);
void func_00360F48(s32, s32);
void func_00360F60(s32, s32, void *);
s32 func_001EC4D0(PlayerX *, s32, void *, void (*)(S_001A4818_arg0 *), f32);

void func_001A4818(S_001A4818_arg0 *arg0)
{
    S_00551AC8 *cb = D_00551AC8[0];

    if (cb != NULL) {
        s32 buf[4];

        buf[0] = arg0->unk4;
        cb->fn(0xE, buf);
    }
}

s32 func_001A47C0(s32 id)
{
    PlayerX *p = func_003192A0(D_0055F9C0, id);

    if (p != NULL && p->unk0 == 1) {
        return ((p->unk1378 << 16) >> 32) & 1;
    }
    return 0;
}

s32 func_001A48E0(s32 id, s32 arg1, f32 f)
{
    PlayerX *p;
    s32 r;
    s32 buf[4];

    if (arg1 == -1) {
        return 0;
    }
    p = func_003192A0(D_0055F9C0, id);
    if (p == NULL || p->unk0 != 1) {
        return 0;
    }
    r = func_00360F30(D_0055F9D0[0], arg1);
    func_00360F60(D_0055F9D0[0], arg1, buf);
    return func_001EC4D0(p, r, buf, func_001A4818, f);
}

s32 func_001A4740(s32 id, s32 arg1)
{
    PlayerX *p = func_003192A0(D_0055F9C0, id);

    func_00360F30(D_0055F9D0[0], arg1);
    func_00360F48(D_0055F9D0[0], arg1);
    if (p != NULL && p->unk0 == 1) {
        return 0;
    }
    return 0;
}
