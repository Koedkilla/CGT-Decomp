typedef struct {
    u32 s_addr;
} __attribute__((packed)) InAddr;

typedef struct {
    u8 len;
    u8 family;
    u16 port;
    InAddr addr;
    u8 zero[8];
} SockAddrIn;

typedef struct {
    u8 unk0[0x20];
    SockAddrIn addr;    /* 0x20 */
    SockAddrIn addr2;   /* 0x30 */
    u8 unk40[0x45];
    u8 flags;           /* 0x85 */
    u8 unk86[6];
} NetRec; /* 0x8C */

typedef struct {
    u32 unk0;
} NetSocket;

typedef struct {
    NetRec players[4];
    u8 unk230[8];
    NetSocket sock;     /* 0x238 */
    u8 unk23C[0x1C38 - 0x23C];
    s32 timer;          /* 0x1C38 */
} NetObj;

typedef struct {
    void *conn;
    s32 time;       /* 0x04 */
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 state;      /* 0x14 */
    u8 unk18[4];
    u16 flags;      /* 0x1C */
    u8 unk1E[2];
    s32 unk20;
} NetSlot; /* 0x24 */

typedef struct {
    u8 unk0[4];
    u8 maxSlot;
    u8 unk5[3];
    NetSlot slots[232];
    NetObj *obj;    /* 0x20A8 */
} CNetServer;

typedef struct {
    u8 unk0[8];
    u32 code;
} NetMsg;

u8 func_00374530(CNetServer *self, SockAddrIn *addr);
NetMsg *func_0036DFF8(NetSocket *sock, s32 type, s32 arg);
void func_0036EBA0(NetSocket *sock, SockAddrIn *to, NetMsg *msg, s32 *a, s32 *b, s32 c, s32 *d);
void func_0036E068(NetSocket *sock, NetMsg *msg);
void func_0036DF68(NetSocket *sock, u8 idx);
void func_0036DF80(NetSocket *sock, u8 idx);
s32 func_0036F208(s32 timer);
int func_004C8D88(const char *fmt, ...);
extern const char D_006062D0[];

static inline void SetAddr(NetRec *recs, u8 idx, SockAddrIn *addr) {
    if (idx < 4) recs[idx].addr = *addr;
}

static inline void SetAddr2(NetRec *recs, u8 idx, SockAddrIn *addr) {
    if (idx < 4) recs[idx].addr2 = *addr;
}

static inline void MarkDirty(NetRec *recs, u8 idx) {
    if (idx < 4) recs[idx].flags |= 1;
}

u8 func_00373C08(CNetServer *self, SockAddrIn *from) {
    u8 ret;
    u8 idx;

    ret = func_00374530(self, from);
    if (ret == 0xFF) {
        NetSlot *slot;
        s32 found;
        u32 i;

        slot = self->slots;
        found = 0;
        for (i = 0; i < 4; i++) {
            func_004C8D88(D_006062D0, i, 4, slot->state);
            if (slot->state < 4) {
                found = 1;
                break;
            }
            slot++;
        }
        if (!found) {
            s32 size;
            s32 one;
            s32 zero;
            NetMsg *msg = func_0036DFF8(&self->obj->sock, 3, 0);

            msg->code = 0x80003008;
            size = 0xC;
            one = 1;
            zero = 0;
            func_0036EBA0(&self->obj->sock, from, msg, &size, &one, 0, &zero);
            func_0036E068(&self->obj->sock, msg);
            return 0xFF;
        }
        if (self->maxSlot < i) {
            self->maxSlot = i;
        }
        idx = i;
    } else {
        idx = ret;
    }
    SetAddr(self->obj->players, idx, from);
    SetAddr2(self->obj->players, idx, from);
    MarkDirty(self->obj->players, idx);
    func_0036DF68(&self->obj->sock, idx);
    func_0036DF80(&self->obj->sock, idx);
    {
        NetSlot *s = &self->slots[idx];
        s->unkC = 0;
        s->time = func_0036F208(self->obj->timer);
        s->state = 5;
        s->unk10 = 0;
        s->flags = 0;
        s->unk8 = 0;
    }
    return idx;
}
