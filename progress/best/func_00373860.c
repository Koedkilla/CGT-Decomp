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

s32 func_00373860(CNetServer *self, u8 idx, u16 mask, s32 val) {
    s32 ret;

    if (self->maxSlot < idx) {
        return 0;
    }
    if (self->slots[idx].unk14 < val) {
        goto fail;
    }
    ret = 1;
    if (self->slots[idx].flags & mask) {
        goto done;
    }
fail:
    ret = 0;
done:
    return ret;
}
