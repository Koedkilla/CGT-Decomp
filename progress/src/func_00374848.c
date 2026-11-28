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
    u8 unk2[6];
    u8 data[1];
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
    u8 unk98[0x20D4 - 0x98];
    s32 hostState;
    InAddr hostAddr;
} CNetServer;

s32 func_0036F0F8(InAddr *a, InAddr *b);
void *func_004C7374(void *p, s32 c, s32 n);
void func_00374990(CNetServer *self, SockAddrIn *dst, s32 *data);

void func_003747D0(CNetServer *self, NetPkt *pkt, SockAddrIn *src) {
    if (self->hostState == 0) {
        if (pkt->data[0] < 4) {
            s32 ok = 1;
            self->hostState = 1;
            self->hostAddr = src->addr;
            func_00374990(self, src, &ok);
        }
    } else {
        s32 ok = 0;
        func_00374990(self, src, &ok);
    }
}

void func_00374848(CNetServer *self, NetPkt *pkt, SockAddrIn *src) {
    if (self->hostState == 1 && func_0036F0F8(&src->addr, &self->hostAddr) == 1) {
        self->hostState = 0;
        func_004C7374(&self->hostAddr, 0, sizeof(InAddr));
    }
}
