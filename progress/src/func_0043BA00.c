typedef struct PeerConnection {
    /* 0x0000 */ void *chat;
    /* 0x0004 */ char nick[0x40];
    /* 0x0044 */ s32 connecting;
    /* 0x0048 */ s32 connected;
    /* 0x004C */ u8 pad4C[0x14];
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

void func_003543E8(char *file, s32 line, char *expr);
void gs_chat_0044e268(void *chat);
void gs_peer_0043dad0(PeerConnection *peer);
void func_0043B6F8(PeerConnection *peer);
void gs_peer_0045b550(PeerConnection *peer, s32 arg1);
void gs_peer_00444088(PeerConnection *peer);

#define PEER_ASSERT(e, line, s) if (!(e)) func_003543E8(D_006107F8, line, s)

void func_0043BA68(PeerConnection *peer) {
    PEER_ASSERT(peer, 0x2EF, D_00610840);
    if (peer->chat != NULL) {
        gs_chat_0044e268(peer->chat);
    }
    peer->chat = NULL;
    peer->nick[0] = 0;
    peer->connecting = 0;
    peer->connected = 0;
    gs_peer_0043dad0(peer);
    func_0043B6F8(peer);
    peer->away = 0;
    peer->awayReason[0] = 0;
    peer->disconnect = 0;
}

void func_0043BA00(PeerConnection *peer) {
    PEER_ASSERT(peer, 0x2BD, D_00610840);
    gs_peer_0045b550(peer, 1);
    gs_peer_00444088(peer);
    func_0043B6F8(peer);
    peer->title[0] = 0;
    peer->unkAF4[0] = 0;
}
