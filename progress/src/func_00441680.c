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

typedef struct piMapData {
    PEER peer;
    s32 result;
} piMapData;

extern char D_00611430[];
extern char D_006114D8[];
extern char D_006111D0[];
extern char D_006112B0[];

void func_003543E8(char *file, s32 line, char *expr);
void *func_0044B988(s32 elemSize, s32 nBuckets, void *hashFn, void *compFn, void *freeFn);
int gs_peer_00440840(const void *elem, int numBuckets);
int gs_peer_00440900(const void *elem1, const void *elem2);
void gs_peer_004409b8(void *elem);
s32 gs_hashtable_0044bbc0(void *table);
void gs_hashtable_0044be88(void *table, void *fn, void *clientData);
void gs_peer_0043fe48(void *elem, void *clientData);
char *func_004C755C(const char *s, s32 c);

/* peerPlayers.c: piPlayersInit */
PEERBool gs_peer_00440a08(PEER peer) {
    int i;
    piConnection *connection;

    if (!peer)
        func_003543E8(D_00611430, 0x5C, D_006114D8);
    connection = (piConnection *)peer;

    if (connection->stayInTitleRoom)
        return PEERTrue;

    connection->players = func_0044B988(sizeof(piPlayer), 0x20, gs_peer_00440840, gs_peer_00440900, gs_peer_004409b8);
    if (!connection->players)
        return PEERFalse;

    for (i = 0; i < NumRooms; i++)
        connection->numPlayers[i] = 0;

    return PEERTrue;
}

/* peer: map over all the players, return what the callback left in data */
s32 gs_peer_0043ff10(PEER peer) {
    piMapData data;
    piConnection *connection;

    if (!peer)
        func_003543E8(D_006111D0, 0x2D7, D_006112B0);
    connection = (piConnection *)peer;

    if (!connection->players)
        return 0;

    if (!gs_hashtable_0044bbc0(connection->players))
        return 0;

    data.peer = peer;
    data.result = 0;
    gs_hashtable_0044be88(connection->players, gs_peer_0043fe48, &data);

    return data.result;
}

/* peerPlayers.c: piParseFlags */
s32 func_00441680(const char *flags) {
    s32 nFlags = 0;

    if (func_004C755C(flags, 's'))
        nFlags |= 0x01;
    if (func_004C755C(flags, 'r'))
        nFlags |= 0x02;
    if (func_004C755C(flags, 'g'))
        nFlags |= 0x04;
    if (func_004C755C(flags, 'a'))
        nFlags |= 0x08;
    if (func_004C755C(flags, 'h'))
        nFlags |= 0x10;

    return nFlags;
}

/* peerPlayers.c: is the player an op/voiced in this room */
PEERBool func_004418B8(piPlayer *player, RoomType roomType) {
    if (!player)
        return PEERFalse;
    if (!player->inRoom[roomType])
        return PEERFalse;
    return (player->flags[roomType] & 0x60) != 0;
}
