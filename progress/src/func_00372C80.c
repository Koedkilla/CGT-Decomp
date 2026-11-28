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
    unsigned long unk0 : 1;
    u32 connected : 1;
} NetSocket;

typedef struct {
    u8 unk0[0x238];
    NetSocket sock;
} NetObj;

typedef struct {
    u8 unk0[0x20A8];
    NetObj *obj;
} CNetServer;

typedef struct {
    SockAddrIn addr;
    NetPayload8 payload;
} NetFwdMsg;

typedef struct {
    s32 type;
    void *data;
    s32 size;
} NetSendDesc;

void func_0036F410(NetSocket *sock, NetSendDesc *desc);

void func_00373B88(CNetServer *self, NetPkt *pkt, SockAddrIn *src) {
    NetSocket *sock = &self->obj->sock;

    if (sock->connected) {
        NetFwdMsg msg;
        NetSendDesc desc;

        msg.addr = *src;
        msg.payload = pkt->data.raw;
        desc.type = 0;
        desc.data = &msg;
        desc.size = sizeof(msg);
        func_0036F410(sock, &desc);
    }
}

typedef struct {
    u8 unk0[0x98];
    s8 b98;
    s8 b99;
} NetThing;

void func_00372CC0(NetThing *o, s32 a, s32 b, s32 c);

NetThing *func_00372C80(NetThing *o) {
    o->b98 = -1;
    o->b99 = -1;
    func_00372CC0(o, 0, 0, 1);
    return o;
}
