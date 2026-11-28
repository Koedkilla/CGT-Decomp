typedef struct PeerPlayer {
    char nick[0x40];        /* 0x00 */
    s32 inRoom[3];          /* 0x40 */
    u8 pad4C[0x5C - 0x4C];
    u32 flags[3];           /* 0x5C */
    u8 pad68[0x8C - 0x68];
    s32 ping;               /* 0x8C */
} PeerPlayer;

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

void func_00441A00(PeerPlayer *player, CountPlayersData *data)
{
    if (data->except && !func_004CC268(data->except, player->nick))
        return;
    if (player->flags[data->roomType] & 0x20)
        data->count++;
}
