typedef void *PEER;
typedef enum { PEERFalse, PEERTrue } PEERBool;
typedef enum { TitleRoom, GroupRoom, StagingRoom, NumRooms } RoomType;

typedef struct piConnection {
    /* 0x0000 */ void *chat;
    /* 0x0004 */ char nick[0x40];
    /* 0x0044 */ PEERBool connecting;
    /* 0x0048 */ PEERBool connected;
    /* 0x004C */ u8 pad4C[0xA64];
    /* 0x0AB0 */ PEERBool stayInTitleRoom;
    /* 0x0AB4 */ void *players;
    /* 0x0AB8 */ s32 numPlayers[NumRooms];
} piConnection;

typedef struct piPlayer {
    /* 0x00 */ char nick[0x40];
    /* 0x40 */ PEERBool inRoom[NumRooms];
    /* 0x4C */ PEERBool local;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 flags[NumRooms];
    /* 0x68 */ u8 pad68[0x58];
} piPlayer;

typedef struct piClearRoomPlayersData {
    PEER peer;
    RoomType roomType;
} piClearRoomPlayersData;

extern char D_00611430[];
extern char D_00611470[];
extern char D_00611478[];
extern char D_006114C8[];
extern char D_006114D8[];
extern char D_006115F0[];
extern const char D_00618839[];   /* newlib's _ctype_ + 1 */

void func_003543E8(char *file, s32 line, char *expr);
void gs_hashtable_0044bb30(void *table);
void *func_0044B988(s32 elemSize, s32 nBuckets, void *hashFn, void *compFn, void *freeFn);
int gs_peer_00440840(const void *elem, int numBuckets);
int gs_peer_00440900(const void *elem1, const void *elem2);
void gs_peer_004409b8(void *elem);
void gs_peer_00440ee8(PEER peer, piPlayer *player, RoomType roomType);

#define PEER_ASSERT(e, line, s) if (!(e)) func_003543E8(D_00611430, line, s)

#define PEER_CONNECTION(line) \
    piConnection *connection; \
    PEER_ASSERT(peer, line, D_006114D8); \
    connection = (piConnection *)peer;

/* newlib ctype.h */
#define _U 01
#define isupper(c) ((D_00618839)[(unsigned)(c)] & _U)
#define tolower(c) __extension__ ({ int __x = (c); isupper(__x) ? (__x - 'A' + 'a') : __x; })

/* peerPlayers.c: piPlayersTableHashFunction */
int gs_peer_00440840(const void *elem, int numBuckets) {
    piPlayer *player = (piPlayer *)elem;
    int c;
    const char *str;
    unsigned int hash;

    PEER_ASSERT(player, 0x2D, D_00611470);
    PEER_ASSERT(player->nick[0], 0x2E, D_00611478);

    str = player->nick;
    hash = 0;
    while ((c = *str++) != '\0')
        hash += tolower(c);
    hash %= numBuckets;

    return (int)hash;
}

/* peerPlayers.c: piPlayersInit */
PEERBool gs_peer_00440a08(PEER peer) {
    int i;

    PEER_CONNECTION(0x5C);

    if (connection->stayInTitleRoom)
        return PEERTrue;

    connection->players = func_0044B988(sizeof(piPlayer), 0x20, gs_peer_00440840, gs_peer_00440900, gs_peer_004409b8);
    if (!connection->players)
        return PEERFalse;

    for (i = 0; i < NumRooms; i++)
        connection->numPlayers[i] = 0;

    return PEERTrue;
}

/* peerPlayers.c: piPlayersCleanup */
void gs_peer_00440ab0(PEER peer) {
    int i;

    PEER_CONNECTION(0x76);

    if (connection->stayInTitleRoom)
        return;

    if (connection->players)
        gs_hashtable_0044bb30(connection->players);
    connection->players = NULL;

    for (i = 0; i < NumRooms; i++)
        connection->numPlayers[i] = 0;
}

/* peerPlayers.c: TableMap callback, a player leaves the room being cleared */
void gs_peer_004411f0(piPlayer *player, piClearRoomPlayersData *data) {
    PEER_ASSERT(player, 0x168, D_00611470);
    PEER_ASSERT(player->nick, 0x169, D_006114C8);
    PEER_ASSERT(data, 0x16A, D_006115F0);

    if (player->inRoom[data->roomType])
        gs_peer_00440ee8(data->peer, player, data->roomType);
}
