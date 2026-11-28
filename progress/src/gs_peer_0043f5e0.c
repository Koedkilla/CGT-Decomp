typedef void *PEER;
typedef enum { PEERFalse, PEERTrue } PEERBool;

typedef struct piConnection {
    u8 pad0[0xAC8];
    PEERBool pingInitialized; /* 0xAC8 */
    s32 unkACC;               /* 0xACC */
    char unkAD0[0x18];        /* 0xAD0 */
    void *xpingTable;         /* 0xAE8 */
    s32 unkAEC;               /* 0xAEC */
} piConnection;

extern char D_006111D0[];
extern char D_006112B0[];
extern char D_007A7730[];

void func_003543E8(char *file, s32 line, char *expr);
s32 func_004C7138(const void *a, const void *b, s32 n);
void *func_0044B988(s32 elemSize, s32 nBuckets, void *hashFn, void *compFn, void *freeFn);
s32 gs_pinger_00444a88(const char *ip, s32 port, void *callback, void *param, s32 a, s32 b);
s32 func_0042AD58(void);
void func_004CB020(s32 seed);
s32 gs_peer_0043f118();
s32 gs_peer_0043f248();
void gs_peer_0043f3e8();
void func_0043F590();

#define PEER_ASSERT(e, line, s) if (!(e)) func_003543E8(D_006111D0, line, s)

PEERBool gs_peer_0043f5e0(PEER peer)
{
    piConnection *connection;

    PEER_ASSERT(peer, 0xFF, D_006112B0);
    connection = (piConnection *)peer;

    if (func_004C7138(connection->unkAD0, D_007A7730, 0xC) == 0)
        return PEERTrue;

    connection->xpingTable = func_0044B988(0x84, 0x20, gs_peer_0043f118, gs_peer_0043f248, gs_peer_0043f3e8);
    if (!connection->xpingTable)
        return PEERFalse;

    if (!gs_pinger_00444a88(NULL, 0x3353, func_0043F590, peer, 0, 0))
        return PEERFalse;

    connection->unkACC = 0;
    connection->unkAEC = 0;
    func_004CB020(func_0042AD58());
    connection->pingInitialized = PEERTrue;
    return PEERTrue;
}
