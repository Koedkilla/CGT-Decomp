typedef struct {
    void *conn;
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

s32 func_0036F410(void *pool, NetEvt *evt);

static inline void evt_init(NetEvt *e, s32 type, void *data, s32 size) {
    e->type = type;
    e->data = data;
    e->size = size;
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
