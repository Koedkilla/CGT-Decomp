typedef struct NetState370 {
    s32 flags;                  /* 0x00 */
    u8 pad4[8];
    s32 unkC;                   /* 0x0C */
    s32 unk10;                  /* 0x10 */
} NetState370;

extern s32 D_005623C8;

void func_004F8450(s32);
void func_004F8490(s32);

NetState370 *func_00370070(NetState370 *self) {
    s32 flags;

    self->unk10 = 0;
    self->unkC = 0;
    flags = self->flags;
    flags &= ~1;
    flags &= ~2;
    self->flags = flags;
    if (D_005623C8 == 1) {
        func_004F8450(1);
        func_004F8490(1);
    }
    return self;
}
