typedef void *PEER;
typedef enum { PEERFalse, PEERTrue } PEERBool;

typedef struct piPlayerInfo {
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
} piPlayerInfo;

typedef struct piPlayer {
    /* 0x00 */ char nick[0x40];
    /* 0x40 */ piPlayerInfo info;
} piPlayer;

extern char D_00611430[];
extern char D_00611470[];
extern char D_006115C0[];
extern char D_006115C8[];
extern char D_006115D8[];
extern char D_006115E0[];

void func_003543E8(char *file, s32 line, char *expr);
piPlayer *gs_peer_00441328(PEER peer, const char *nick);
void gs_peer_00440c88(PEER peer, piPlayer *player);
piPlayer *gs_peer_00440b30(PEER peer, const char *nick, PEERBool initialize);
void gs_peer_0045c2d0(PEER peer, const char *oldNick, const char *newNick);

#define PEER_ASSERT(e, line, s) if (!(e)) func_003543E8(D_00611430, line, s)

void gs_peer_00441068(PEER peer, const char *oldNick, const char *newNick)
{
    piPlayer *player;
    piPlayerInfo info;

    PEER_ASSERT(oldNick, 0x132, D_006115C0);
    PEER_ASSERT(oldNick[0], 0x133, D_006115C8);
    PEER_ASSERT(newNick, 0x134, D_006115D8);
    PEER_ASSERT(newNick[0], 0x135, D_006115E0);

    player = gs_peer_00441328(peer, oldNick);
    if (!player)
        return;

    info = player->info;
    gs_peer_00440c88(peer, player);

    player = gs_peer_00440b30(peer, newNick, PEERFalse);
    PEER_ASSERT(player, 0x14D, D_00611470);
    if (!player)
        return;
    player->info = info;

    gs_peer_0045c2d0(peer, oldNick, newNick);
}
