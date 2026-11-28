void func_003543E8(char *file, s32 line, char *expr);
extern char D_00611850[];
extern char D_00611888[];
extern char D_006118B0[];
extern char D_00611A20[];
extern char D_00611B50[];

typedef struct DArrayImpl DArrayImpl;
void gs_darray_0044b138(DArrayImpl *array, const void *newElem);
void *func_004CA198(s32 size);
void *func_004C71CC(void *dst, const void *src, s32 n);

/* serverbrowsing server */
typedef struct SBServer {
    u32 ip;         /* 0x00 */
    u16 port;       /* 0x04 */
    u32 unk8;       /* 0x08 */
    u16 unkC;       /* 0x0C */
    s32 unk10;      /* 0x10 */
    u8 unk14;       /* 0x14 */
    u8 unk15;       /* 0x15 */
    void *keys;     /* 0x18 */
    s32 unk1C;      /* 0x1C */
    s32 unk20;      /* 0x20 */
} SBServer;

SBServer *func_00448528(void *slist, u32 ip, u16 port);
void func_00444250(void *elem, void *clientData);
void gs_hashtable_0044be88(void *table, void (*fn)(void *, void *), void *clientData);

SBServer *func_00444278(SBServer *src)
{
    SBServer *server;
    void *keys;

    server = func_00448528(NULL, src->ip, src->port);
    keys = server->keys;
    *server = *src;
    server->keys = keys;
    server->unk20 = 0;
    gs_hashtable_0044be88(src->keys, func_00444250, server);
    return server;
}

typedef struct PeerConn {
    u8 pad0[0xBA0];
    s32 sbInitialized;                  /* 0xBA0 */
    u8 unkBA4[0x1170 - 0xBA4];          /* 0xBA4 */
    u8 unk1170[0x173C - 0x1170];        /* 0x1170 */
    u8 unk173C[0x18D8 - 0x173C];        /* 0x173C */
    u8 unk18D8[0x1EA4 - 0x18D8];        /* 0x18D8 */
    u8 unk1EA4[0x1EEC - 0x1EA4];        /* 0x1EA4 */
    s32 unk1EEC;                        /* 0x1EEC */
} PeerConn;

void gs_peer_004434e0(PeerConn *peer);
void gs_peer_00443798(PeerConn *peer);
void func_00449810(void *p);
void func_00447738(void *p);
void func_00449798(void *p);
void func_00447708(void *p);

void gs_peer_00443e60(PeerConn *peer)
{
    if (!peer)
        func_003543E8(D_00611850, 0x2E6, D_00611888);
    if (!peer->sbInitialized)
        func_003543E8(D_00611850, 0x2E9, D_006118B0);
    if (!peer->sbInitialized)
        return;
    peer->unk1EEC = 0;
    func_00449798(peer->unk18D8);
    func_00447708(peer->unk1EA4);
}

void gs_peer_00444088(PeerConn *peer)
{
    if (!peer)
        func_003543E8(D_00611850, 0x321, D_00611888);
    gs_peer_004434e0(peer);
    gs_peer_00443798(peer);
    if (peer->sbInitialized) {
        func_00449810(peer->unkBA4);
        func_00447738(peer->unk173C);
        func_00449810(peer->unk1170);
        func_00449810(peer->unk18D8);
        func_00447738(peer->unk1EA4);
    }
    peer->unk1EEC = 0;
}

typedef struct PingRequest {
    u32 ip;             /* 0x00 */
    u16 port;           /* 0x04 */
    s32 unk8;           /* 0x08 */
    void *data;         /* 0x0C */
    s32 dataLen;        /* 0x10 */
    void *param;        /* 0x14 */
    void *callback;     /* 0x18 */
} PingRequest;

extern DArrayImpl *D_007A7798;

void gs_pinger_00444908(u32 ip, u16 port, s32 arg2, const void *data, s32 dataLen, void *param, void *callback)
{
    PingRequest req;

    if (!callback)
        func_003543E8(D_00611A20, 0x167, D_00611B50);
    if (!callback)
        return;

    req.ip = ip;
    req.port = port;
    req.unk8 = arg2;
    req.dataLen = dataLen;
    req.param = param;
    req.callback = callback;
    if (data) {
        req.data = func_004CA198(dataLen);
        if (!req.data)
            return;
        func_004C71CC(req.data, data, dataLen);
    } else {
        req.data = NULL;
    }
    gs_darray_0044b138(D_007A7798, &req);
}
