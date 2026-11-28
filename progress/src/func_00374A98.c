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

typedef struct {
    SockAddrIn addr;
    NetPayload8 payload;
} NetFwdMsg;

typedef struct {
    s32 unk0;
    void *data;
    s32 size;
} NetSendDesc;

void func_0036F410(NetSocket *sock, NetSendDesc *desc);

void func_00373B88(CNetServer *self, NetPkt *pkt, SockAddrIn *src) {
    NetObj *obj = self->obj;

    if (obj->sock.connected) {
        NetFwdMsg msg;
        NetSendDesc desc;

        msg.addr = *src;
        msg.payload = pkt->data.raw;
        desc.unk0 = 0;
        desc.data = &msg;
        desc.size = sizeof(msg);
        func_0036F410(&obj->sock, &desc);
    }
}

void func_00374A98(CNetServer *self, NetPkt *pkt) {
    if (pkt->idx <= self->maxSlot) {
        self->slots[pkt->idx].unk14 = pkt->data.w[0];
    }
}
