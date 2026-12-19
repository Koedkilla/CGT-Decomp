
typedef struct PeerConnection {
    void *chat;
    char nick[0x40];
    s32 connecting;
    s32 connected;
    u8 pad4C[0x14];
    char title[0xA50];
    s32 unkAB0;
    void *players;
    s32 numPlayers[3];
    u8 padAC4[0x30];
    char unkAF4[0xD30];
    s32 callbackDepth;
    s32 away;
    char awayReason[0x6D8];
    s32 disconnect;
    s32 shutdown;
} PeerConnection;
extern char D_006107F8[];
extern char D_00610840[];
void func_003543E8(char *, s32, char *);
void func_0043BD60(PeerConnection *, s32);
void func_0043BC20(PeerConnection *);
void func_0043BF10(PeerConnection *peer) {
    if (!peer)
        func_003543E8(D_006107F8, 0x416, D_00610840);
    func_0043BD60(peer, -1);
    if (peer->shutdown != 0 && peer->callbackDepth == 0)
        func_0043BC20(peer);
}
