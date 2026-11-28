/* identical to func_003A7398 in SLUS-21045 VN (matched), with its names changed by decompdecomp */
/* identical to func_003A0B28 in SLUS-21172 CGT PS2 (matched), with its names changed by decompdecomp */
extern s32 D_00652FD0[];

void func_003A09F8(s32 arg0, s32 arg1)
{
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_00652FD0[0] = 0;
    }
}

typedef struct {
    u8 pad0[0x3C];
    s32 *unk3C;
} Item3A0AF0;

typedef struct {
    u8 pad0[0x570];
    s32 count;
    Item3A0AF0 *list[1];
} List3A0AF0;

void func_003A0AF0(List3A0AF0 *l, Item3A0AF0 *it)
{
    if (*it->unk3C == 5) {
        l->list[l->count] = it;
        l->count++;
    }
}

extern s32 D_00652C60[];
void func_003A84F8(void);
void func_003B17D0(void);

void func_003994E8(void)
{
    if (--D_00652C60[0] == 0) {
        func_003A84F8();
        func_003B17D0();
    }
}

typedef struct {
    f32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Out3A0500;

typedef struct {
    u8 pad0[0x150];
    s32 unk150;
} Sub3A0500;

typedef struct {
    u8 pad0[0x2A0];
    f32 unk2A0;
    u8 pad2A4[0x320 - 0x2A4];
    s32 unk320;
    u8 pad324[0x330 - 0x324];
    Sub3A0500 *unk330;
    s32 unk334;
    s32 unk338;
} Obj3A0500;

extern f32 D_00652FF4[];

s32 func_003A0500(Obj3A0500 *o, Out3A0500 *out)
{
    s32 flags;

    out->unk0 = 0.0f;
    out->unk4 = 0;
    out->unk8 = 0;
    out->unkC = 0;
    flags = o->unk320;
    if (!(flags & 0x10000)) {
        return 0;
    }
    if (flags & 0x20000) {
        return 0;
    }
    if (flags & 0x2000000) {
        return 2;
    }
    if (flags & 0x8000000) {
        out->unk0 = o->unk2A0 - D_00652FF4[0];
        if (o->unk330 != NULL) {
            out->unk4 = o->unk330->unk150;
        } else {
            out->unk4 = 0;
        }
        out->unk8 = o->unk334;
        out->unkC = o->unk338;
        return 3;
    }
    return 1;
}
