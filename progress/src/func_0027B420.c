typedef struct { s16 delta; s16 index; void *pfn; } VEntry;
typedef struct { u8 pad0[0x20]; VEntry *vtbl; } Obj27B420;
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

extern Mgr55F9CC *D_0055F9CC;

void func_0027A160(void *);
void func_0027B3D8(void *);
void func_0027B3E0(void *);
void func_0027B420(Obj27B420 *);
void func_0027B620(Obj27B510 *);

void func_0027B420(Obj27B420 *this)
{
    VEntry *vt = this->vtbl;
    ((void (*)(void *, s32, Obj27B420 *))vt[12].pfn)((char *)this + vt[12].delta, 0x1F9, this);
}

void func_0027B510(Obj27B510 *this)
{
    Mgr55F9CC *m;
    VEntry *vt;

    this->unk88 = 1.0f;
    this->unk8C = 0.07f;
    this->unk84 = 0;
    m = D_0055F9CC;
    vt = m->vtbl;
    *this->unk7C = ((f32 (*)(void *))vt[56].pfn)((char *)m + vt[56].delta);
}

s32 func_0027B328(void *self, s32 msg)
{
    switch (msg) {
    case 0x15:
        func_0027A160(self);
        return 1;
    case 0x16:
        func_0027B3D8(self);
        return 1;
    case 4:
        func_0027B3E0(self);
        return 0;
    case 5:
        func_0027B420(self);
        return 0;
    }
    return 0;
}

void func_0027B578(Obj27B510 *this)
{
    Mgr55F9CC *m = D_0055F9CC;
    VEntry *vt = m->vtbl;

    *this->unk7C = ((f32 (*)(void *))vt[56].pfn)((char *)m + vt[56].delta);
    this->unk98 = *this->unk7C;
    func_0027B620(this);
}
