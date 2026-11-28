/* Message handler of a game object (segment cod): 0x1E looks things up by name hash, 0x1D clears two fields.
 * D_00563EC8 is a member of a global object (a struct), not a plain pointer: that keeps its load after the
 * store of unk60. Declared as an array of unknown size so that it is read with lui/lw whatever -G says. */
typedef struct {
    u8 pad0[0x24];
    s32 unk24;
} Owner;

typedef struct {
    u8 pad0[8];
    Owner *unk8;        /* 0x08 */
    u8 padC[0x58 - 0xC];
    s32 unk58;          /* 0x58 */
    s32 unk5C;          /* 0x5C */
    void *unk60;        /* 0x60 */
    u8 unk64;           /* 0x64 */
    u8 unk65;
    u8 unk66;
    u8 unk67;
    u8 unk68;
    u8 unk69;
} Obj;

typedef struct {
    void *unk0;
} Holder;

extern Holder D_00563EC8[];
void *func_003C1A50(void *, u32);
s32 func_003D5410(void *, s32, u32);

s32 func_0026E280(Obj *self, s32 msg) {
    if (msg == 0x1E) {
        self->unk60 = func_003C1A50(&self->unk8->unk24, 0x0B4F55FB);
        self->unk64 = func_003D5410(D_00563EC8[0].unk0, 2, 0xFE7ABFD8);
        self->unk65 = func_003D5410(D_00563EC8[0].unk0, 2, 0x0ABE26E8);
        self->unk66 = func_003D5410(D_00563EC8[0].unk0, 2, 0xEADD213B);
        self->unk67 = func_003D5410(D_00563EC8[0].unk0, 2, 0x035332DC);
        self->unk68 = func_003D5410(D_00563EC8[0].unk0, 2, 0x386FA43C);
        self->unk69 = func_003D5410(D_00563EC8[0].unk0, 2, 0xDC0798A4);
        return 1;
    }
    if (msg == 0x1D) {
        self->unk5C = 0;
        self->unk58 = 0;
        return 1;
    }
    return 0;
}
