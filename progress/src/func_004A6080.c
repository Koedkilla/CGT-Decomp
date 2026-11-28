typedef struct { s16 delta; s16 index; void *pfn; } VEntry;
typedef struct {
    u8 pad0[0x6C];
    VEntry *vtbl;    /* 0x6C */
    s32 unk70;       /* 0x70 */
    s32 unk74;       /* 0x74 */
    s32 unk78;       /* 0x78 */
    s32 unk7C;       /* 0x7C */
    u8 pad80[0x300 - 0x80];
    s32 unk300;      /* 0x300 */
    s32 unk304;      /* 0x304 */
    s32 unk308;      /* 0x308 */
    s32 unk30C;      /* 0x30C */
    s32 unk310;      /* 0x310 */
} Obj4A60E0;

extern VEntry D_005E0FF8[];
extern Obj4A60E0 *D_0055FA44[];

void func_004A9F08(Obj4A60E0 *);
void func_004A7990(Obj4A60E0 *);
void func_004A6CB8(Obj4A60E0 *);
void func_004A9FA0(Obj4A60E0 *, s32);

Obj4A60E0 *func_004A60E0(Obj4A60E0 *this)
{
    func_004A9F08(this);
    this->unk74 = -1;
    this->unk78 = -1;
    this->unk300 = 0;
    this->unk304 = 0;
    this->unk308 = 0;
    this->unk30C = 0;
    this->vtbl = D_005E0FF8;
    this->unk70 = 0;
    this->unk7C = 0;
    this->unk310 = 0;
    return this;
}

void func_004A60B8(void)
{
    func_004A7990(D_0055FA44[0]);
}

void func_004A6080(s32 x)
{
    Obj4A60E0 *m = D_0055FA44[0];
    VEntry *vt = m->vtbl;

    ((void (*)(void *, s32 *))vt[35].pfn)((char *)m + vt[35].delta, &x);
}

void func_004A6140(Obj4A60E0 *this, s32 flag)
{
    this->vtbl = D_005E0FF8;
    func_004A6CB8(this);
    func_004A9FA0(this, flag);
}
