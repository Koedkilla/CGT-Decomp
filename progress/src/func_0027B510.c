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

extern Mgr55F9CC *D_0055F9CC[];

void func_0027B510(Obj27B510 *this)
{
    Mgr55F9CC *m;
    VEntry *vt;

    this->unk88 = 1.0f;
    this->unk8C = 0.07f;
    this->unk84 = 0;
    m = D_0055F9CC[0];
    vt = m->vtbl;
    *this->unk7C = ((f32 (*)(void *))vt[56].pfn)((char *)m + vt[56].delta);
}
