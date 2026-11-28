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
    u8 b[8];
} NetPayload8;

typedef struct {
    u8 type;
    u8 idx;
    u8 unk2[6];
    union {
        u8 b[8];
        s32 w[2];
        NetPayload8 raw;
    } data;
} NetPkt;

typedef struct {
    u8 unk0[0x20];
    SockAddrIn addr;
} NetConn;

typedef struct {
    NetConn *conn;
    u8 unk4[0x10];
    s32 unk14;
    u8 unk18[4];
    u16 flags;
    u8 unk1E[6];
} NetSlot;

typedef struct {
    unsigned long unk0 : 1;
    u32 connected : 1;
} NetSocket;

typedef struct {
    u8 unk0[0x238];
    NetSocket sock;
} NetObj;

typedef struct {
    u8 unk0[4];
    u8 maxSlot;
    u8 unk5[3];
    NetSlot slots[4];
    u8 unk98[0x20A8 - 0x98];
    NetObj *obj;
} CNetServer;

extern char D_00606330[];
void func_0036F260(const char *msg, InAddr *addr);
NetPkt *func_0036DFF8(NetSocket *sock, s32 type, s32 flags);
void func_00373690(CNetServer *self, NetPkt *pkt, s32 size, s32 a3, s32 t0);
void func_0036E068(NetSocket *sock, NetPkt *pkt);

void func_003742E0(CNetServer *self, NetPkt *pkt, SockAddrIn *src) {
    if (src != NULL) {
        func_0036F260(D_00606330, &src->addr);
    }
    self->slots[pkt->idx].flags &= ~2;
}

u8 func_00374530(CNetServer *self, SockAddrIn *addr) {
    InAddr ip = addr->addr;
    u32 i;

    for (i = 0; i < 4; i++) {
        NetConn *c = self->slots[i].conn;
        if (c->addr.addr.s_addr == ip.s_addr && c->addr.port == addr->port) {
            return i;
        }
    }
    return 0xFF;
}

s32 func_003738B8(CNetServer *self, s32 arg1) {
    if (self->obj != NULL) {
        NetPkt *pkt = func_0036DFF8(&self->obj->sock, 4, 0);
        pkt->data.w[1] = arg1;
        pkt->data.b[0] = 0;
        func_00373690(self, pkt, 0x10, 1, 0xFFFF);
        func_0036E068(&self->obj->sock, pkt);
    }
    return 0;
}
