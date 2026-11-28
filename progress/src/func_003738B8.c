typedef struct {
    u8 type;
    u8 idx;
    u8 unk2[6];
    union {
        u8 b[8];
        s32 w[2];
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

NetPkt *func_0036DFF8(NetSocket *sock, s32 type, s32 flags);
void func_00373690(CNetServer *self, NetPkt *pkt, s32 size, s32 a3, s32 t0);
void func_0036E068(NetSocket *sock, NetPkt *pkt);

s32 func_003738B8(CNetServer *self, s32 arg1) {
    NetPkt *pkt;

    if (self->obj == NULL) {
        return 0;
    }
    pkt = func_0036DFF8(&self->obj->sock, 4, 0);
    pkt->data.w[1] = arg1;
    pkt->data.b[0] = 0;
    func_00373690(self, pkt, 0x10, 1, 0xFFFF);
    func_0036E068(&self->obj->sock, pkt);
    return 0;
}
