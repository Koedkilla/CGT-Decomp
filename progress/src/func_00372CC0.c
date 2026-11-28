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
    u32 flag0 : 1;
    u32 flag1 : 1;
    long unk8;
} NetSocket;

typedef struct {
    NetRec players[4];
    u8 unk230[8];
    NetSocket sock;     /* 0x238 */
    u8 unk248[0x1C38 - 0x248];
    s32 timer;          /* 0x1C38 */
} NetObj;

typedef struct {
    NetRec *conn;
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
    s32 unk0;
    u8 maxSlot;
    u8 unk5[3];
    NetSlot slots[4];   /* 0x08 */
    s8 handler0;        /* 0x98 */
    s8 handler1;        /* 0x99 */
    u8 unk9A[0x209C - 0x9A];
    s32 unk209C;
    s32 unk20A0;
    s32 unk20A4;
    NetObj *obj;        /* 0x20A8 */
    void *unk20AC;
    u8 unk20B0[4];
    u8 unk20B4[0x20];
    s32 unk20D4;
} CNetServer;

void *func_004C7374(void *dst, s32 c, u32 n);
SockAddrIn *func_0036DF10(NetSocket *sock);
s32 func_0036F208(s32 timer);
s32 func_0036DC50(NetSocket *sock, void *cb, s32 a, s32 b, void *arg, s32 c);
void func_00372EF0(void);
void func_00373068(void);

static inline NetRec *GetRec(NetObj *obj, u8 idx) {
    return &obj->players[idx];
}

static inline s32 IsBound(NetSocket *sock) {
    return sock->flag1;
}

s32 func_00372CC0(CNetServer *self, NetObj *obj, void *arg2, s32 maxClients) {
    s32 i;
    NetSlot *slot;

    self->unk20AC = arg2;
    self->obj = obj;
    self->maxSlot = maxClients - 1;
    slot = self->slots;
    func_004C7374(slot, 0, sizeof(self->slots));
    slot->time = 0;
    if (obj != NULL) {
        for (i = 0; i < 4; i++) {
            slot[i].conn = GetRec(self->obj, i);
        }
        if (IsBound(&self->obj->sock) == 1) {
            SockAddrIn *a = func_0036DF10(&obj->sock);
            slot->conn->addr = *a;
            slot->conn->addr2 = *a;
        }
        slot->time = func_0036F208(self->obj->timer);
    }
    slot->state = 8;
    slot->unkC = 0;
    slot->unk8 = 0;
    slot->unk10 = 0;
    slot->flags = 0;
    self->unk20A4 = 0;
    self->unk209C = 0;
    self->unk20A0 = 0;
    self->unk0 = 0;
    if (self->obj != NULL) {
        if (self->handler0 == -1) {
            self->handler0 = func_0036DC50(&self->obj->sock, func_00372EF0, 2000, -100, self, 0);
        }
        if (self->handler1 == -1) {
            self->handler1 = func_0036DC50(&self->obj->sock, func_00373068, 1700, -100, self, 0);
        }
    }
    func_004C7374(self->unk20B4, 0, sizeof(self->unk20B4));
    self->unk20D4 = 0;
    return 0;
}
