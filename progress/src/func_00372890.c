typedef struct {
    u8 unk0[0x85];
    u8 flags;           /* 0x85: bit 1 ready */
    u8 unk86[6];
} NetRec; /* 0x8C */

typedef struct {
    NetRec recs[4];     /* 0x000 */
    s32 lock;           /* 0x230 */
    s32 dirty;          /* 0x234 */
    u8 pad238[0x42C4 - 0x238];
    s32 unk42C4;        /* 0x42C4 */
    u8 pad42C8[0x50C9 - 0x42C8];
    u8 f50C9;           /* 0x50C9: bit 1 */
} NetShared;

typedef struct {
    void *conn;         /* 0x00 */
    s32 unk4[4];
    s32 state;          /* 0x14 */
    s32 unk18;
    u32 flags;          /* 0x1C */
    s32 unk20;
} NetSlot; /* 0x24 */

typedef struct {
    s32 unk0;
    u8 count;           /* 0x04 */
    NetSlot slots[232]; /* 0x08 */
    u8 *shared;         /* 0x20A8 */
} NetObj;

typedef struct {
    s32 type;
    void *data;
    s32 size;
} NetEvt;

extern u8 D_005623E8[];

s32 func_0036F410(void *pool, NetEvt *evt);
s32 func_00374C70(s32);

static inline void evt_init(NetEvt *e, s32 type, void *data, s32 size) {
    e->type = type;
    e->data = data;
    e->size = size;
}

static inline u8 shared_flag1(NetShared *s) {
    return (s->f50C9 >> 1) & 1;
}

void func_00372FB0(NetObj *obj) {
    NetEvt evt;
    u8 i;
    NetSlot *slot;

    if (obj->slots[0].state < 0xC) {
        return;
    }
    slot = &obj->slots[1];
    for (i = 1; i <= obj->count; i++, slot++) {
        if (slot->flags & 0x10000) {
            evt_init(&evt, 0x12, &i, 1);
            func_0036F410(obj->shared + 0x238, &evt);
            slot->flags &= ~0x10000;
        }
    }
}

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

s32 func_00372890(NetShared *self) {
    if (shared_flag1(self) == 1) {
        return func_00374C70(self->unk42C4);
    }
    return 0;
}
