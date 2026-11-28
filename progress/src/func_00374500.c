/* identical to func_00374340 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 s_addr;
} __attribute__((packed)) InAddr;

typedef struct {
    u8 len;
    u8 family;
    u16 port;
    InAddr addr;
} SockAddrIn;

typedef struct {
    u8 type;
    u8 idx;
} NetPkt;

typedef struct {
    u8 unk0[0x20];
    SockAddrIn addr;
} NetConn;

typedef struct {
    NetConn *conn;
    u8 unk4[0x18];
    u16 flags;
    u8 unk1E[6];
} NetSlot;

typedef struct {
    u8 unk0[8];
    NetSlot slots[4];
} CNetServer;

extern char D_006064D0[];
extern char D_00606330[];
void func_0036F260(const char *msg, InAddr *addr);
void func_00374118(CNetServer *self, u8 idx, void *data);

void func_00374500(CNetServer *self, NetPkt *pkt, SockAddrIn *src) {
    if (src != NULL) {
        func_0036F260(D_006064D0, &src->addr);
    }
}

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

void func_003740F0(CNetServer *self, NetPkt *pkt) {
    if (pkt != NULL) {
        func_00374118(self, pkt->idx, (u8 *)pkt + 8);
    }
}
