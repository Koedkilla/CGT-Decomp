typedef void *PEER;
typedef enum { PEERFalse, PEERTrue } PEERBool;

typedef struct piConnection {
    /* 0x0000 */ void *chat;
    /* 0x0004 */ char nick[0x40];
    /* 0x0044 */ PEERBool connecting;
    /* 0x0048 */ PEERBool connected;
    /* 0x004C */ u8 pad4C[0xA68];
    /* 0x0AB4 */ void *players;
    /* 0x0AB8 */ s32 numPlayers[3];
} piConnection;

typedef struct piPlayer {
    /* 0x00 */ char nick[0x40];
    /* 0x40 */ PEERBool inRoom[3];
    /* 0x4C */ PEERBool local;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 flags[3];
    /* 0x68 */ u8 pad68[0x58];
} piPlayer;

extern char D_00611430[];
extern char D_00611470[];
extern char D_006114D8[];
extern char D_006114E0[];

void func_003543E8(char *file, s32 line, char *expr);
piPlayer *gs_peer_00441328(PEER peer, const char *nick);
PEERBool gs_peer_004400e8(PEER peer, piPlayer *player);
void gs_hashtable_0044bc58(void *table, void *elem);
void *func_004C7374(void *dst, s32 c, u32 n);
char *func_004C7E28(char *dst, const char *src, u32 n);
s32 func_004CC268(const char *a, const char *b);

#define PEER_ASSERT(e, line, s) if (!(e)) func_003543E8(D_00611430, line, s)

#define PEER_CONNECTION(line) \
    piConnection *connection; \
    PEER_ASSERT(peer, line, D_006114D8); \
    connection = (piConnection *)peer;

/* peerPlayers.c: piAddPlayer */
piPlayer *gs_peer_00440b30(PEER peer, const char *nick, PEERBool initialize) {
    piPlayer playerTemp;
    piPlayer *player;

    PEER_CONNECTION(0x8E);

    PEER_ASSERT(!gs_peer_00441328(peer, nick), 0x90, D_006114E0);

    player = &playerTemp;
    func_004C7374(player, 0, sizeof(piPlayer));
    func_004C7E28(player->nick, nick, 0x40);
    player->nick[0x3F] = '\0';

    if (initialize) {
        int i;

        player->local = (func_004CC268(nick, connection->nick) == 0);
        for (i = 0; i < 3; i++) {
            player->inRoom[i] = PEERFalse;
            player->flags[i] = 0;
        }
        player->unk50 = 0;
        player->unk54 = 0;
        player->unk58 = 0;

        if (!gs_peer_004400e8(peer, player))
            return NULL;
    }

    gs_hashtable_0044bc58(connection->players, player);

    player = gs_peer_00441328(peer, nick);
    PEER_ASSERT(player, 0xB0, D_00611470);

    return player;
}
