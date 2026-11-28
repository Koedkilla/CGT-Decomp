typedef struct { s16 delta; s16 index; void *pfn; } VEntry;
typedef struct {
    u8 pad0[0x6C];
    VEntry *volatile vtbl;    /* 0x6C */
    volatile s32 unk70;       /* 0x70 */
    volatile s32 unk74;       /* 0x74 */
    volatile s32 unk78;       /* 0x78 */
    volatile s32 unk7C;       /* 0x7C */
    u8 pad80[0x300 - 0x80];
    volatile s32 unk300;      /* 0x300 */
    volatile s32 unk304;      /* 0x304 */
    volatile s32 unk308;      /* 0x308 */
    volatile s32 unk30C;      /* 0x30C */
    volatile s32 unk310;      /* 0x310 */
} Obj4A60E0;

extern VEntry D_005E0FF8[];
void func_004A9F08(Obj4A60E0 *);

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
