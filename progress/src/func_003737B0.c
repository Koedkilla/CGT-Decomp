typedef struct {
    void *conn;
    u8 unk4[0x10];
    s32 unk14;
    u8 unk18[4];
    u16 flags;
    u8 unk1E[6];
} NetSlot;

typedef struct {
    u8 unk0[4];
    u8 maxSlot;
    u8 unk5[3];
    NetSlot slots[4];
} CNetServer;

void func_003737B0(CNetServer *self, u16 mask, s32 val) {
    u32 i;

    for (i = 0; i <= self->maxSlot; i++) {
        if (self->slots[i].unk14 >= val) {
            self->slots[i].flags |= mask;
        }
    }
}
