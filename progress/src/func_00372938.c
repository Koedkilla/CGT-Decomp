typedef struct {
    u8 unk0[0x85];
    u8 flags;           /* 0x85: bit 1 ready */
    u8 unk86[6];
} NetRec; /* 0x8C */

typedef struct {
    NetRec recs[4];     /* 0x000 */
    s32 lock;           /* 0x230 */
    s32 dirty;          /* 0x234 */
} NetShared;

extern u8 D_005623E8[];

s32 func_00372938(NetRec *recs, u8 idx) {
    s32 ret;

    if (idx < 4) {
        if (recs[idx].flags & 2) {
            ret = 1;
        } else {
            ret = 0;
        }
    } else {
        ret = 0;
    }
    return ret;
}

void func_003728C8(NetShared *self, s32 on) {
    NetRec *rec;

    self->lock = 1;
    rec = &self->recs[D_005623E8[0]];
    if (on == 1) {
        rec->flags |= 2;
    } else {
        rec->flags &= ~2;
    }
    self->lock = 0;
    self->dirty = 1;
}
