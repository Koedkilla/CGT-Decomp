void func_003543E8(char *file, s32 line, char *expr);
extern char D_00611430[];
extern char D_006114D8[];
extern char D_00611510[];
#define GS_ASSERT(e, line, s) if (!(e)) func_003543E8(D_00611430, line, s)

typedef struct PeerPlayer {
    char nick[0x40];        /* 0x00 */
    s32 inRoom[3];          /* 0x40 */
    u8 pad4C[0x5C - 0x4C];
    u32 flags[3];           /* 0x5C */
    u8 pad68[0x8C - 0x68];
    s32 ping;               /* 0x8C */
} PeerPlayer;

typedef struct PeerConn {
    u8 pad0[0xAB4];
    void *players;          /* 0xAB4 */
} PeerConn;

typedef struct FindPlayerData {
    s32 index;      /* 0x0 */
    s32 count;      /* 0x4 */
    s32 roomType;   /* 0x8 */
} FindPlayerData;

typedef struct CountPlayersData {
    s32 count;      /* 0x0 */
    s32 roomType;   /* 0x4 */
    char *except;   /* 0x8 */
} CountPlayersData;

void *gs_hashtable_0044bfe8(void *table, s32 (*fn)(void *, void *), void *clientData);
void gs_hashtable_0044be88(void *table, void (*fn)(void *, void *), void *clientData);
s32 func_004CC268(const char *a, const char *b);

s32 func_00441928(PeerPlayer *player, FindPlayerData *data)
{
    if (player->inRoom[data->roomType]) {
        if (data->index == data->count)
            return 0;
        data->count++;
    }
    return 1;
}

PeerPlayer *gs_peer_00441968(PeerConn *peer, s32 roomType, s32 index)
{
    FindPlayerData data;

    GS_ASSERT(peer, 0x303, D_006114D8);
    GS_ASSERT((roomType == 0) || (roomType == 1) || (roomType == 2), 0x305, D_00611510);

    data.index = index;
    data.count = 0;
    data.roomType = roomType;
    return gs_hashtable_0044bfe8(peer->players, (s32 (*)(void *, void *))func_00441928, &data);
}

void func_00441A00(PeerPlayer *player, CountPlayersData *data)
{
    if (data->except && !func_004CC268(data->except, player->nick))
        return;
    if (player->flags[data->roomType] & 0x20)
        data->count++;
}

s32 gs_peer_00441a70(PeerConn *peer, s32 roomType, char *except)
{
    CountPlayersData data;

    GS_ASSERT(peer, 0x32D, D_006114D8);
    GS_ASSERT((roomType == 0) || (roomType == 1) || (roomType == 2), 0x32F, D_00611510);

    data.count = 0;
    data.roomType = roomType;
    data.except = except;
    gs_hashtable_0044be88(peer->players, (void (*)(void *, void *))func_00441A00, &data);
    return data.count;
}
