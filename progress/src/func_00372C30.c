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
    u8 unk0[0x85];
    u8 flags;
} NetRec;

typedef struct {
    NetRec *rec;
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
    s32 type;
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
        desc.type = 0;
        desc.data = &msg;
        desc.size = sizeof(msg);
        func_0036F410(&obj->sock, &desc);
    }
}

extern u32 D_005623F0[];

void func_00372F10(CNetServer *self) {
    if (self->maxSlot < D_005623F0[0]) {
        D_005623F0[0] = 1;
    }
    if ((self->slots[D_005623F0[0]].rec->flags & 0x52) == 0x52) {
        NetSendDesc desc;
        u8 b;

        b = D_005623F0[0];
        desc.type = 0x11;
        desc.data = &b;
        desc.size = 1;
        func_0036F410(&self->obj->sock, &desc);
    }
    D_005623F0[0]++;
}

typedef struct {
    u8 unk0[0x98];
    s8 b98;
    s8 b99;
} NetThing;

void func_00372CC0(NetThing *o, s32 a, s32 b, s32 c);

NetThing *func_00372C80(NetThing *o) {
    o->b99 = -1;
    o->b98 = -1;
    func_00372CC0(o, 0, 0, 1);
    return o;
}

typedef struct {
    s32 active;
    CNetServer *srv;
} NetSrvRef;

s32 func_00373800(CNetServer *srv, s32 a, s32 b);
s32 func_00373B18(CNetServer *srv, s32 a);

s32 func_00372C30(NetSrvRef *ref) {
    CNetServer *srv = ref->srv;

    if (ref->active != 0 && func_00373800(srv, 8, 9) != 0) {
        return 1;
    }
    func_00373B18(srv, 0);
    return 0;
}
