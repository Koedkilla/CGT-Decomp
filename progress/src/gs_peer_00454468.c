typedef void *PEER;

typedef struct {
    s32 unk0;                       /* 0x0000 */
    u8 unk4[0xAC0 - 0x4];           /* 0x0004 */
    s32 unkAC0;                     /* 0x0AC0 */
    u8 padAC4[0xB48 - 0xAC4];
    s32 unkB48;                     /* 0x0B48 */
    u8 padB4C[0x18D4 - 0xB4C];
    s32 autoMatchStatus;            /* 0x18D4 */
} piConnection;

extern char D_006135A0[];
extern char D_006135E0[];
extern char D_006135F8[];

void func_003543E8(const char *file, int line, const char *expr);
s32 gs_peer_00441a70(PEER peer, s32 type, void *data);
void gs_peer_00442ac8(PEER peer, s32 type, const char *msg);
void gs_peer_00454188(PEER peer, s32 status);

#define gs_assert(x, line, str) if (!(x)) func_003543E8(D_006135A0, line, str)

void gs_peer_00454468(PEER peer, s32 success) {
    piConnection *connection = (piConnection *)peer;

    gs_assert(peer, 0xC1, D_006135E0);

    if (success) {
        if ((connection->unkAC0 < 2) || !gs_peer_00441a70(peer, 2, connection->unk4)) {
            gs_peer_00442ac8(peer, 2, D_006135F8);
            success = 0;
        }
    }

    if (success) {
        gs_peer_00454188(peer, 3);
        if ((connection->autoMatchStatus == 3) && (connection->unkAC0 >= connection->unkB48))
            gs_peer_00454188(peer, 4);
    }

    if (!success) {
        if (connection->autoMatchStatus == 2)
            gs_peer_00454188(peer, 2);
    }
}
