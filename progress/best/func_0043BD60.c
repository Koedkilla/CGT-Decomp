typedef struct PeerPlayer {
    /* 0x00 */ char nick[0x40];
    /* 0x40 */ s32 inRoom[3];
} PeerPlayer;

typedef struct PeerConnection {
    /* 0x0000 */ void *chat;
    /* 0x0004 */ char nick[0x40];
    /* 0x0044 */ s32 connecting;
    /* 0x0048 */ s32 connected;
    /* 0x004C */ s32 unk4C;
    /* 0x0050 */ u32 lastChatPing;
    /* 0x0054 */ u8 pad54[0xC];
    /* 0x0060 */ char title[0xA50];
    /* 0x0AB0 */ s32 unkAB0;
    /* 0x0AB4 */ void *players;
    /* 0x0AB8 */ s32 numPlayers[3];
    /* 0x0AC4 */ u8 padAC4[0x30];
    /* 0x0AF4 */ char unkAF4[0xD30];
    /* 0x1824 */ s32 callbackDepth;
    /* 0x1828 */ s32 away;
    /* 0x182C */ char awayReason[0x6D8];
    /* 0x1F04 */ s32 disconnect;
    /* 0x1F08 */ s32 shutdown;
} PeerConnection;

extern char D_006107F8[];
extern char D_00610840[];
extern char D_00610980[];
extern char D_006109A8[];

void func_003543E8(char *file, s32 line, char *expr);
u32 func_0042AD58(void);
void func_0043BAE8(PeerConnection *peer);
void func_0043BCC0(PeerPlayer *player, s32 *count);
void gs_peer_0043ff90(PeerConnection *peer);
void gs_peer_00442368(PeerConnection *peer);
void gs_peer_004441e0(PeerConnection *peer);
void gs_hashtable_0044be88(void *table, void *fn, void *clientData);
void func_0044E328(void *chat);
void gs_chat_0044e348(void *chat, char *raw);
void gs_peer_00459e60(PeerConnection *peer, s32 ID);

#define PEER_ASSERT(e, line, s) if (!(e)) func_003543E8(D_006107F8, line, s)

void func_0043BD60(PeerConnection *peer, s32 ID) {
    PEER_ASSERT(peer, 0x395, D_00610840);

    if (peer->players) {
        s32 i;
        s32 count[3];

        for (i = 0; i < 3; i++)
            count[i] = 0;
        gs_hashtable_0044be88(peer->players, func_0043BCC0, count);
        for (i = 0; i < 3; i++)
            PEER_ASSERT(count[i] == peer->numPlayers[i], 0x3AC, D_00610980);
    }

    if (peer->connected || peer->connecting) {
        func_0044E328(peer->chat);

        if (!peer->disconnect) {
            if (peer->title[0])
                gs_peer_0043ff90(peer);

            if (peer->connected) {
                unsigned long now = func_0042AD58();
                if ((now - peer->lastChatPing) > 300000) {
                    gs_chat_0044e348(peer->chat, D_006109A8);
                    peer->lastChatPing = now;
                }
            }
        }
    }

    gs_peer_004441e0(peer);
    gs_peer_00442368(peer);

    if (peer->disconnect && (peer->callbackDepth == 0))
        func_0043BAE8(peer);

    gs_peer_00459e60(peer, ID);
}
