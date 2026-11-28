typedef void *PEER;
typedef void *SBServer;

typedef struct {
    u8 pad0[0x60];
    char unk60[0xB50 - 0x60];       /* 0x0060 */
    s32 unkB50;                     /* 0x0B50 */
} piConnection;

extern char D_006135A0[];
extern char D_006135E0[];

void func_003543E8(const char *file, int line, const char *expr);
const char *func_00448028(SBServer server);
s32 func_00448030(SBServer server);
s32 func_00448058(SBServer server);
s32 func_00448080(SBServer server);
s32 func_00448088(SBServer server);
s32 func_00444278(SBServer server);
void gs_peer_0043d610(char *buffer, const char *title, const char *ip, s32 port, s32 x);
s32 gs_peer_0043dda8(PEER peer);
s32 gs_peer_0043ef20(PEER peer, s32 type, const char *msg, s32 a3, void *callback, void *param, s32 a6);
void gs_peer_00454468(PEER peer, s32 success);

#define gs_assert(x, line, str) if (!(x)) func_003543E8(D_006135A0, line, str)

s32 gs_peer_00454558(PEER peer, SBServer server) {
    piConnection *connection = (piConnection *)peer;
    char buffer[0x110];
    const char *ip;
    s32 port;
    s32 x;

    gs_assert(peer, 0xE5, D_006135E0);

    ip = func_00448028(server);
    port = func_00448080(server);
    if (func_00448058(server))
        x = func_00448088(server);
    else
        x = func_00448030(server);

    if (!ip)
        return 0;

    gs_peer_0043d610(buffer, connection->unk60, ip, port, x);
    if (!gs_peer_0043ef20(peer, 2, buffer, 0, gs_peer_00454468, NULL, gs_peer_0043dda8(peer)))
        return 0;

    connection->unkB50 = func_00444278(server);
    return 1;
}
