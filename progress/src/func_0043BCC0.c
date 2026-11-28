typedef struct PeerConnection {
    /* 0x0000 */ void *chat;
    /* 0x0004 */ char nick[0x40];
    /* 0x0044 */ s32 unk44;
    /* 0x0048 */ s32 unk48;
    /* 0x004C */ u8 pad4C[0x14];
    /* 0x0060 */ char unk60[0xA50];
    /* 0x0AB0 */ s32 unkAB0;
    /* 0x0AB4 */ u8 padAB4[0x40];
    /* 0x0AF4 */ char unkAF4[0xD30];
    /* 0x1824 */ s32 unk1824;
    /* 0x1828 */ s32 unk1828;
    /* 0x182C */ char unk182C[0x6D8];
    /* 0x1F04 */ s32 unk1F04;
    /* 0x1F08 */ s32 unk1F08;
} PeerConnection;

typedef struct PeerPlayer {
    /* 0x00 */ char nick[0x40];
    /* 0x40 */ s32 inRoom[3];
} PeerPlayer;

extern char D_006107F8[];
extern char D_00610840[];
extern char D_00610970[];
extern char D_00610978[];

void func_003543E8(char *file, s32 line, char *expr);
void gs_chat_0044e268(void *chat);
void gs_peer_0043dad0(PeerConnection *peer);
void func_0043B6F8(PeerConnection *peer);
void gs_peer_0045b550(PeerConnection *peer, s32 arg1);
void gs_peer_00444088(PeerConnection *peer);
void func_0043BAE8(PeerConnection *peer);
void func_0043BC20(PeerConnection *peer);

#define PEER_ASSERT(e, line, s) if (!(e)) func_003543E8(D_006107F8, line, s)

void func_0043BA68(PeerConnection *peer) {
    PEER_ASSERT(peer, 0x2EF, D_00610840);
    if (peer->chat != NULL) {
        gs_chat_0044e268(peer->chat);
    }
    peer->chat = NULL;
    peer->nick[0] = 0;
    peer->unk44 = 0;
    peer->unk48 = 0;
    gs_peer_0043dad0(peer);
    func_0043B6F8(peer);
    peer->unk1F04 = 0;
    peer->unk1828 = 0;
    peer->unk182C[0] = 0;
}

void func_0043BA00(PeerConnection *peer) {
    PEER_ASSERT(peer, 0x2BD, D_00610840);
    gs_peer_0045b550(peer, 1);
    gs_peer_00444088(peer);
    func_0043B6F8(peer);
    peer->unkAF4[0] = 0;
    peer->unk60[0] = 0;
}

void func_0043BB50(PeerConnection *peer) {
    PEER_ASSERT(peer, 0x32E, D_00610840);
    func_0043BAE8(peer);
    if (peer->unk1F08 != 0 && peer->unk1824 == 0) {
        func_0043BC20(peer);
    }
}

void func_0043BCC0(PeerPlayer *player, s32 *count) {
    s32 i;

    PEER_ASSERT(player, 0x383, D_00610970);
    PEER_ASSERT(count, 0x384, D_00610978);
    for (i = 0; i < 3; i++) {
        if (player->inRoom[i]) {
            count[i]++;
        }
    }
}
