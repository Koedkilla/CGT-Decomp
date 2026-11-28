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

typedef struct piMapData {
    PEER peer;
    s32 result;
} piMapData;

extern char D_006111D0[];
extern char D_006112B0[];

void func_003543E8(char *file, s32 line, char *expr);
s32 gs_hashtable_0044bbc0(void *table);
void gs_hashtable_0044be88(void *table, void *fn, void *clientData);
void gs_peer_0043fe48(void *elem, void *clientData);

/* peer: map over all the players, return what the callback left in data */
s32 gs_peer_0043ff10(PEER peer) {
    piMapData data;
    piConnection *connection;

    if (!peer)
        func_003543E8(D_006111D0, 0x2D7, D_006112B0);
    connection = (piConnection *)peer;

    if (!connection->players || !gs_hashtable_0044bbc0(connection->players))
        return 0;

    data.peer = peer;
    data.result = 0;
    gs_hashtable_0044be88(connection->players, gs_peer_0043fe48, &data);

    return data.result;
}
