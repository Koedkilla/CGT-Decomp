typedef void *PEER;
typedef enum { PEERFalse, PEERTrue } PEERBool;
typedef enum { TitleRoom, GroupRoom, StagingRoom } RoomType;

typedef struct piPlayer {
    /* 0x00 */ char nick[0x40];
    /* 0x40 */ PEERBool inRoom[3];
    /* 0x4C */ PEERBool local;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 flags[3];
    /* 0x68 */ unsigned long unk68;
    /* 0x70 */ unsigned long unk70;
    /* 0x78 */ unsigned long unk78;
    /* 0x80 */ s32 unk80[8];
    /* 0xA0 */ s32 unkA0[8];
} piPlayer;

typedef struct piConnection {
    /* 0x0000 */ u8 pad0[0xAB4];
    /* 0x0AB4 */ void *players;
} piConnection;

typedef struct {
    PEER peer;
    RoomType roomType;
} piRoomEnumData;

extern char D_00611430[];
extern char D_006114D8[];
extern char D_00611500[];
extern char D_00611508[];
extern char D_00611510[];

void func_003543E8(char *file, s32 line, char *expr);
char *func_004C7E28(char *dst, const char *src, u32 n);
void *gs_hashtable_0044bdd0(void *table, void *elem);
void gs_hashtable_0044bf50(void *table, void *fn, void *data);
void *gs_hashtable_0044bfe8(void *table, void *fn, void *data);
void gs_peer_004411f0(void *elem, void *data);

#define PEER_ASSERT(e, line, s) if (!(e)) func_003543E8(D_00611430, line, s)

#define PEER_CONNECTION(line) \
    piConnection *connection; \
    PEER_ASSERT(peer, line, D_006114D8); \
    connection = (piConnection *)peer;

#define ASSERT_ROOMTYPE(t, line) \
    PEER_ASSERT((t == TitleRoom) || (t == GroupRoom) || (t == StagingRoom), line, D_00611510)

void gs_peer_004412a0(PEER peer, RoomType roomType)
{
    piRoomEnumData data;

    PEER_CONNECTION(0x17E);

    ASSERT_ROOMTYPE(roomType, 0x180);

    data.peer = peer;
    data.roomType = roomType;
    gs_hashtable_0044bf50(connection->players, gs_peer_004411f0, &data);
}

piPlayer *gs_peer_00441328(PEER peer, const char *nick)
{
    piPlayer playerTemp;

    PEER_CONNECTION(0x192);

    PEER_ASSERT(nick, 0x194, D_00611500);
    PEER_ASSERT(nick[0], 0x195, D_00611508);

    if (!connection->players)
        return NULL;

    func_004C7E28(playerTemp.nick, nick, 0x40);
    playerTemp.nick[0x3F] = '\0';

    return (piPlayer *)gs_hashtable_0044bdd0(connection->players, &playerTemp);
}

PEERBool gs_peer_004413f0(piPlayer *player, s32 *data)
{
    if (player->unk58 && player->unk50 == *data)
        return PEERFalse;
    return PEERTrue;
}

piPlayer *gs_peer_00441418(PEER peer, s32 x)
{
    PEER_CONNECTION(0x1FC);

    return (piPlayer *)gs_hashtable_0044bfe8(connection->players, gs_peer_004413f0, &x);
}
