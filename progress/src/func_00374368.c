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
    u8 type;
    u8 idx;
    u8 unk2[6];
    s32 unk8;
    s32 unkC;
} NetPkt;

typedef struct {
    u8 unk0[0x20];
    SockAddrIn addr;
    u8 unk30[0x5C];
} NetPlayer;

typedef struct {
    u32 unk0;
} NetSocket;

typedef struct {
    NetPlayer players[4];
    u8 unk230[8];
    NetSocket sock;
} NetObj;

typedef struct {
    void *conn;
    u8 unk4[0x10];
    s32 unk14;
    u8 unk18[4];
    u16 flags;
    u8 unk1E[2];
    s32 unk20;
} NetSlot;

typedef struct {
    u8 unk0[4];
    u8 maxSlot;
    u8 unk5[3];
    NetSlot slots[232];
    NetObj *obj;
} CNetServer;

SockAddrIn *func_0036F170(NetSocket *sock);
void func_0036F260(const char *fmt, InAddr *addr);
int func_004C8D88(const char *fmt, ...);
extern const char D_006063A8[];
extern const char D_00606420[];
extern const char D_00606470[];
extern const char D_006064C0[];

static inline SockAddrIn *GetPlayerAddr(CNetServer *self, u8 idx) {
    NetObj *obj = self->obj;
    if (idx == 0xFE) return func_0036F170(&obj->sock);
    if (idx >= 4) return NULL;
    return &obj->players[idx].addr;
}

static inline void SetPlayerAddr(CNetServer *self, u8 idx, SockAddrIn *addr) {
    NetObj *obj = self->obj;
    if (idx < 4) obj->players[idx].addr = *addr;
}

static inline s32 GetHostData(CNetServer *self) {
    return self->slots[0].unk20;
}

void func_00374368(CNetServer *self, NetPkt *pkt, SockAddrIn *from) {
    SockAddrIn cur;
    InAddr *oldIP;
    InAddr *newIP;

    if (from != NULL) {
        func_0036F260(D_006063A8, &from->addr);
    }
    cur = *GetPlayerAddr(self, pkt->idx);
    oldIP = &cur.addr;
    newIP = &from->addr;
    if (oldIP->s_addr != newIP->s_addr) {
        func_0036F260(D_00606420, oldIP);
        func_0036F260(D_00606470, newIP);
        SetPlayerAddr(self, pkt->idx, from);
    }
    if (!(self->slots[0].flags & 8) && pkt->unkC != GetHostData(self)) {
        func_004C8D88(D_006064C0);
        return;
    }
    if (pkt->unk8 == 2) {
        self->slots[pkt->idx].unk20 = pkt->unkC;
        self->slots[pkt->idx].flags &= ~8;
    }
}
