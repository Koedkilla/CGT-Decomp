typedef struct {
    u8 len;
    u8 family;
    u16 port;
    u32 addr;
    u8 zero[8];
} SockAddrIn; /* 0x10 */

typedef struct {
    s32 unk0[8];        /* 0x00 */
    SockAddrIn addr;    /* 0x20 */
    SockAddrIn addr2;   /* 0x30 */
    u8 unk40[0x45];
    u8 flags;           /* 0x85 */
    u8 unk86[6];
} NetRec; /* 0x8C */

typedef struct {
    NetRec *rec;    /* 0x00 */
    s32 unk4[4];
    s32 state;      /* 0x14 */
    s32 unk18[3];
} NetSlot; /* 0x24 */

typedef struct {
    s32 unk0;
    u8 count;       /* 0x04 */
    NetSlot slots[232]; /* 0x08 */
    NetRec *shared;  /* 0x20A8 */
} NetObj;

typedef struct {
    s32 type;
    void *data;
    s32 size;
} NetEvt;

void func_003745A0(NetObj *obj);
s32 func_0036F410(void *pool, NetEvt *evt);

static inline void PostEvent(NetObj *obj, s32 type, void *data, s32 size) {
    NetEvt evt;
    evt.type = type;
    evt.data = data;
    evt.size = size;
    func_0036F410((u8 *)obj->shared + 0x238, &evt);
}

static inline void MarkDirty(NetRec *recs, u8 idx) {
    if (idx < 4) {
        recs[idx].flags |= 1;
    }
}

void func_00374118(NetObj *obj, u8 idx, NetRec *data) {
    SockAddrIn a = obj->slots[idx].rec->addr2;
    SockAddrIn b = obj->slots[idx].rec->addr;

    *obj->slots[idx].rec = *data;
    obj->slots[idx].rec->addr2 = a;
    obj->slots[idx].rec->addr = b;
    MarkDirty(obj->shared, idx);
    func_003745A0(obj);
    PostEvent(obj, 8, obj->shared, 4);
}
