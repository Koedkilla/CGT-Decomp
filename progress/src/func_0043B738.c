typedef void *PEER;
typedef enum { PEERFalse, PEERTrue } PEERBool;

typedef struct piConnection {
    /* 0x0000 */ void *chat;
    /* 0x0004 */ char nick[0x40];
    /* 0x0044 */ PEERBool connecting;
    /* 0x0048 */ PEERBool connected;
    /* 0x004C */ s32 unk4C;
    /* 0x0050 */ u32 lastChatPing;
    /* 0x0054 */ u8 pad54[0xC];
    /* 0x0060 */ char title[0x20];
    /* 0x0080 */ u8 pad80[0xA30];
    /* 0x0AB0 */ PEERBool stayInTitleRoom;
    /* 0x0AB4 */ void *players;
    /* 0x0AB8 */ s32 numPlayers[3];
    /* 0x0AC4 */ u8 padAC4[0xC];
    /* 0x0AD0 */ PEERBool pingRooms[3];
    /* 0x0ADC */ PEERBool crossPingRooms[3];
    /* 0x0AE8 */ u8 padAE8[0xC];
    /* 0x0AF4 */ char qrSecretKey[0x40];
    /* 0x0B34 */ PEERBool natNegotiate;
    /* 0x0B38 */ u8 padB38[8];
    /* 0x0B40 */ s32 unkB40;
    /* 0x0B44 */ s32 unkB44;
    /* 0x0B48 */ u8 padB48[0xC];
    /* 0x0B54 */ s32 unkB54;
    /* 0x0B58 */ char sbName[0x20];
    /* 0x0B78 */ char sbSecretKey[0x20];
    /* 0x0B98 */ s32 sbGameVersion;
    /* 0x0B9C */ s32 sbMaxUpdates;
    /* 0x0BA0 */ u8 padBA0[0xC84];
    /* 0x1824 */ s32 callbackDepth;
    /* 0x1828 */ PEERBool away;
    /* 0x182C */ char awayReason[0x6D8];
    /* 0x1F04 */ PEERBool disconnect;
    /* 0x1F08 */ PEERBool shutdown;
} piConnection;

extern char D_006107F8[];
extern char D_00610840[];
extern char D_006108F8[];
extern char D_00610900[];
extern char D_00610910[];
extern char D_00610938[];
extern char D_00610948[];
extern char D_00610950[];
extern char D_00610960[];
extern PEERBool D_007A76F8[3];

void func_003543E8(char *file, s32 line, char *expr);
u32 func_004C7960(const char *s);
char *func_004C7848(char *dst, const char *src);
char *func_004C7E28(char *dst, const char *src, u32 n);
void func_0043BA00(PEER peer);
PEERBool func_0043B6B0(PEER peer);
PEERBool gs_peer_00443ee0(PEER peer);
void gs_peer_0045b550(PEER peer, PEERBool arg1);

#define PEER_ASSERT(e, line, s) if (!(e)) func_003543E8(D_006107F8, line, s)

/* peerMain.h: the assert on peer is part of the macro */
#define PEER_CONNECTION(line) \
    piConnection *connection; \
    PEER_ASSERT(peer, line, D_00610840); \
    connection = (piConnection *)peer;

PEERBool func_0043B738(PEER peer, const char *title, const char *qrSecretKey, const char *sbName,
                       const char *sbSecretKey, int sbGameVersion, int sbMaxUpdates, PEERBool natNegotiate,
                       PEERBool pingRooms[3], PEERBool crossPingRooms[3]) {
    PEERBool pingTitleRoom;
    PEERBool xpingTitleRoom;

    PEER_CONNECTION(0x243);

    PEER_ASSERT(title, 0x245, D_006108F8);
    PEER_ASSERT(title[0], 0x246, D_00610900);
    PEER_ASSERT(func_004C7960(title) < 0x20, 0x247, D_00610910);
    PEER_ASSERT(qrSecretKey, 0x248, D_00610938);
    PEER_ASSERT(sbName, 0x249, D_00610948);
    PEER_ASSERT(sbName[0], 0x24A, D_00610950);
    PEER_ASSERT(sbSecretKey, 0x24B, D_00610960);

    if (connection->title[0])
        func_0043BA00(peer);

    func_004C7848(connection->title, title);

    if (!pingRooms)
        pingRooms = D_007A76F8;
    if (!crossPingRooms)
        crossPingRooms = D_007A76F8;

    if (connection->stayInTitleRoom) {
        pingTitleRoom = connection->pingRooms[0];
        xpingTitleRoom = connection->crossPingRooms[0];
    }

    __builtin_memcpy(connection->pingRooms, pingRooms, sizeof(PEERBool) * 3);
    __builtin_memcpy(connection->crossPingRooms, crossPingRooms, sizeof(PEERBool) * 3);

    if (connection->stayInTitleRoom) {
        connection->pingRooms[0] = pingTitleRoom;
        connection->crossPingRooms[0] = xpingTitleRoom;
    }

    func_004C7E28(connection->sbName, sbName, 0x20);
    connection->sbName[0x1F] = 0;
    func_004C7E28(connection->sbSecretKey, sbSecretKey, 0x20);
    connection->sbSecretKey[0x1F] = 0;
    connection->sbGameVersion = sbGameVersion;
    connection->sbMaxUpdates = sbMaxUpdates;

    if (!gs_peer_00443ee0(peer))
        return PEERFalse;

    if (connection->connected) {
        if (!func_0043B6B0(peer)) {
            func_0043BA00(peer);
            return PEERFalse;
        }
    }

    func_004C7848(connection->qrSecretKey, qrSecretKey);

    gs_peer_0045b550(peer, PEERTrue);

    connection->natNegotiate = natNegotiate;
    connection->unkB40 = 0;
    connection->unkB44 = 0;
    connection->unkB54 = 0;
    connection->stayInTitleRoom = PEERFalse;

    return PEERTrue;
}
