typedef struct Self {
    u8 pad0[0x38];
    s32 unk38;              /* 0x38 */
    u8 pad3C[0x3E8 - 0x3C];
    long unk3E8;            /* forces 8-byte alignment: the bitfield word at 0x620 is read with ld */
    u8 pad3F0[0x620 - 0x3F0];
    u8 unk620[2];
    u8 bits622_0 : 5;
    u8 flag622 : 1;         /* bit 21 of the 64-bit word at 0x620 */
    u8 bits622_6 : 2;
    u8 unk623;
} Self;

extern char D_005EDCD8[];   /* "PLAYER_SAVE" */
s32 func_004C6038(char *name);

s32 *func_0014E2F8(Self *self, s32 *buf) {
    s32 id = func_004C6038(D_005EDCD8);
    s32 *p = buf;
    buf += 3;
    p[0] = id;
    p[1] = self->flag622;
    buf[-1] = self->unk38;
    return buf;
}
