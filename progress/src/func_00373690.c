typedef struct {
    void *conn;
    u8 unk4[0x10];
    s32 unk14;
    u8 unk18[4];
    u16 flags;
    u8 unk1E[6];
} NetSlot;

typedef struct NetObj NetObj;
typedef struct NetPkt NetPkt;

typedef struct {
    u8 unk0[4];
    u8 maxSlot;
    u8 unk5[3];
    NetSlot slots[4];
    u8 unk98[0x20A8 - 0x98];
    NetObj *obj;
} CNetServer;

extern char D_006062A0[];
s32 func_00371C38(NetObj *obj, u8 idx);
s32 func_00372660(NetObj *obj, u8 idx, NetPkt *pkt, s32 size, s32 flags, s32 a5, s32 a6);
void func_004C8D88(const char *fmt, ...);

s32 func_00373690(CNetServer *self, NetPkt *pkt, s32 size, s32 flags, u16 mask) {
    u8 i;
    s32 ret = 1;

    for (i = 1; i <= self->maxSlot; i++) {
        if (func_00371C38(self->obj, i) == 1) {
            NetSlot *slot = &self->slots[i];
            if (slot->unk14 >= 4) {
                if (mask == 0xFFFF || mask == (slot->flags & mask)) {
                    if (func_00372660(self->obj, i, pkt, size, flags, 0, 0) == 0) {
                        func_004C8D88(D_006062A0, i);
                        ret = 0;
                    }
                }
            }
        }
    }
    return ret;
}
