/* identical to func_0027B450 (matched), with its names changed by decompdecomp */
typedef struct { s16 delta; s16 index; void *pfn; } VEntry;
typedef struct { u8 pad0[0x4978]; VEntry *vtbl; } Mgr55F9CC;
typedef struct {
    u8 pad0[0x7C];
    f32 *unk7C;      /* 0x7C */
    u8 pad80[4];
    s32 unk84;       /* 0x84 */
    f32 unk88;       /* 0x88 */
    f32 unk8C;       /* 0x8C */
    u8 pad90[8];
    f32 unk98;       /* 0x98 */
} Obj27B510;
typedef struct { u8 pad0[0x64]; s32 unk64; s32 unk68; } Obj27B2B0;

extern Mgr55F9CC *D_0055F9CC[];
extern f32 D_0062905C[];
extern s32 D_0055F930[];
extern s32 D_006335A0[];

s32 func_002510A0(Obj27B510 *, s32);
void func_0027B950(Obj27B510 *);
void func_0027B978(Obj27B510 *);
void func_0027BA20(Obj27B510 *);
void func_0027BA98(Obj27B510 *);
void func_003E93F0(s32, s32, s32);
void func_003BC678(s32, u32, s32);

s32 func_0027B890(Obj27B510 *obj, s32 msg)
{
    func_002510A0(obj, msg);
    switch (msg) {
    case 0x1D:
        func_0027B950(obj);
        return 1;
    case 0x1F5:
        func_0027B978(obj);
        return 1;
    case 0x1F9:
        func_0027BA20(obj);
        return 1;
    case 0x17:
    case 0x18:
        func_0027BA98(obj);
        return 1;
    }
    return 0;
}

void func_0027BA20(Obj27B510 *this)
{
    Mgr55F9CC *m = D_0055F9CC[0];
    VEntry *vt = m->vtbl;

    ((void (*)(void *, f32 *))vt[55].pfn)((char *)m + vt[55].delta, &this->unk98);
    D_0062905C[0] = this->unk98;
}

void func_0027B2B0(Obj27B2B0 *this)
{
    func_003E93F0(D_0055F930[0], this->unk64, this->unk68);
    func_003BC678(D_006335A0[0], 0x215067A4, 4);
}

void func_0027BA98(Obj27B510 *this)
{
    f32 v;
    Mgr55F9CC *m;
    VEntry *vt;

    v = *this->unk7C;
    m = D_0055F9CC[0];
    vt = m->vtbl;
    ((void (*)(void *, f32 *))vt[55].pfn)((char *)m + vt[55].delta, &v);
    D_0062905C[0] = v;
}
