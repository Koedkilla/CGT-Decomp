typedef void *PEER;
typedef enum { PEERFalse, PEERTrue } PEERBool;
typedef enum { TitleRoom, GroupRoom, StagingRoom, NumRooms } RoomType;

typedef struct piPlayer {
    /* 0x00 */ char nick[0x40];
    /* 0x40 */ PEERBool inRoom[NumRooms];
    /* 0x4C */ PEERBool local;
    /* 0x50 */ unsigned int IP;
    /* 0x54 */ s32 profileID;
    /* 0x58 */ PEERBool gotIPAndProfileID;
    /* 0x5C */ s32 flags[NumRooms];
    /* 0x68 */ unsigned long lastPingSend;
    /* 0x70 */ unsigned long lastPingRecv;
    /* 0x78 */ unsigned long lastXping;
    /* 0x80 */ PEERBool waitingForPing;
    /* 0x84 */ s32 pingsReturned;
    /* 0x88 */ s32 pingsLostNAT;
    /* 0x8C */ s32 pingAverage;
    /* 0x90 */ s32 pingHistory[4];
    /* 0xA0 */ s32 pingHistoryNum;
    /* 0xA4 */ s32 numPings;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ PEERBool mustPing;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
} piPlayer;

typedef struct piConnection {
    void *chat;
    char nick[0x40];
    PEERBool connecting;
    PEERBool connected;
    u8 pad4C[0xA64];
    PEERBool stayInTitleRoom; /* 0xAB0 */
    void *players;            /* 0xAB4 */
    s32 numPlayers[NumRooms]; /* 0xAB8 */
} piConnection;

typedef struct piPingData {
    PEER peer;
    unsigned int IP;
    int ping;
} piPingData;

extern char D_006111D0[];   /* ".../Gamespy/peer/peerPing.c" */
extern char D_006112B0[];   /* "peer" */
extern char D_006112D8[];   /* "player->gotIPAndProfileID" */
extern char D_006112F8[];   /* "!player->waitingForPing" */

void func_003543E8(char *file, s32 line, char *expr);
unsigned int func_0042AD58(void);                       /* current_time */
piPlayer *gs_peer_00441418(PEER peer, unsigned int IP);
void gs_peer_0043f470(PEER peer, piPlayer *player, int ping);
void gs_peer_0043f730(void *elem, void *clientData);
void gs_hashtable_0044be88(void *table, void (*fn)(void *, void *), void *clientData);
typedef void (*PingerCallback)(unsigned int IP, unsigned short port, int ping, const char *pingData, int pingDataLen, void *param);
void gs_pinger_004455c8(unsigned int IP, unsigned short port, PingerCallback reply, void *param, int blocking, int timeout);

void func_0043F590(unsigned int IP, unsigned short port, int ping, const char *pingData, int pingDataLen, void *param) {
    PEER peer = (PEER)param;
    piPlayer *player;

    player = gs_peer_00441418(peer, IP);
    if (player)
        gs_peer_0043f470(peer, player, ping);
}

void gs_peer_0043f828(unsigned int IP, unsigned short port, int ping, const char *pingData, int pingDataLen, void *param) {
    PEER peer = (PEER)param;
    piPingData data;
    piConnection *connection;

    if (!peer) func_003543E8(D_006111D0, 0x192, D_006112B0);
    connection = (piConnection *)peer;

    data.peer = peer;
    data.IP = IP;
    data.ping = ping;
    gs_hashtable_0044be88(connection->players, gs_peer_0043f730, &data);
}

void gs_peer_0043f8a0(PEER peer, piPlayer *player) {
    if (!player->gotIPAndProfileID) func_003543E8(D_006111D0, 0x1A7, D_006112D8);
    if (player->waitingForPing) func_003543E8(D_006111D0, 0x1AB, D_006112F8);
    if (player->waitingForPing)
        return;

    gs_pinger_004455c8(player->IP, 0x3353, gs_peer_0043f828, peer, 0, 5000);
    player->waitingForPing = PEERTrue;
    player->lastPingSend = func_0042AD58();
    player->mustPing = PEERFalse;
}

s32 func_0043E608(s32 arg0) {
    switch (arg0) {
    case 0:
        return 0;
    case 2:
        return 1;
    case 3:
        return 2;
    case 4:
        return 3;
    case 5:
        return 4;
    default:
        return 9;
    }
}
