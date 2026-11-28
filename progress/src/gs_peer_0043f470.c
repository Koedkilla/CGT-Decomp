typedef void *PEER;
typedef enum { PEERFalse, PEERTrue } PEERBool;
typedef enum { TitleRoom, GroupRoom, StagingRoom, NumRooms } RoomType;

typedef struct piPlayer {
    /* 0x00 */ char nick[0x40];
    /* 0x40 */ PEERBool inRoom[NumRooms];
    /* 0x4C */ PEERBool local;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 flags[NumRooms];
    /* 0x68 */ unsigned long lastPingSend;
    /* 0x70 */ unsigned long lastPingRecv;
    /* 0x78 */ unsigned long lastXping;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 numPings;
    /* 0x88 */ PEERBool waitingForPing;
    /* 0x8C */ s32 pingAverage;
    /* 0x90 */ s32 pingHistory[4];
    /* 0xA0 */ s32 pingHistoryNum;
    /* 0xA4 */ s32 pingsReturned;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
} piPlayer;

extern char D_006111D0[];   /* ".../Gamespy/peer/peerPing.c" */
extern char D_006112B0[];   /* "peer" */

void func_003543E8(char *file, s32 line, char *expr);
unsigned int func_0042AD58(void);                       /* current_time */
void *func_004C7278(void *dst, const void *src, unsigned int n);   /* memmove */
void gs_peer_00458320(PEER peer, const char *nick, int ping);

#define min(a, b) (((a) < (b)) ? (a) : (b))

void gs_peer_0043f470(PEER peer, piPlayer *player, int ping) {
    int i;
    int total;
    void *connection;

    if (!peer) func_003543E8(D_006111D0, 0xAD, D_006112B0);
    connection = peer;

    player->numPings++;
    player->waitingForPing = PEERFalse;
    player->pingsReturned++;
    player->lastPingRecv = func_0042AD58();

    if (player->pingHistoryNum > 0)
        func_004C7278(player->pingHistory + 1, player->pingHistory, min(player->pingHistoryNum, 3) * sizeof(int));
    player->pingHistory[0] = ping;
    if (player->pingHistoryNum < 4)
        player->pingHistoryNum++;

    total = 0;
    for (i = 0; i < player->pingHistoryNum; i++)
        total += player->pingHistory[i];
    player->pingAverage = total / player->pingHistoryNum;

    gs_peer_00458320(peer, player->nick, ping);

    player->unkA8 = 0;
    if (player->unkB8)
        player->unkB8 = 0;
}
