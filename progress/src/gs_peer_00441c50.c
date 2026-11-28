void func_003543E8(char *file, s32 line, char *expr);
extern char D_00611610[];
extern char D_00611648[];
extern char D_006116B0[];

typedef struct PeerPlayer {
    char nick[0x8C];    /* 0x00 */
    s32 ping;           /* 0x8C */
} PeerPlayer;

typedef struct PeerConn PeerConn;
typedef void (*PlayerKeyFn)(PeerConn *peer, s32 key, s32 index, void *buffer, void *param);

struct PeerConn {
    u8 pad0[0x398];
    s32 inRoom;                 /* 0x398 */
    u8 pad39C[0xB38 - 0x39C];
    u32 reportingOptions;       /* 0xB38 */
    u8 padB3C[0xB44 - 0xB3C];
    s32 playing;                /* 0xB44 */
    u8 padB48[0x17F8 - 0xB48];
    PlayerKeyFn qrPlayerKey;    /* 0x17F8 */
    u8 pad17FC[0x1814 - 0x17FC];
    void *param;                /* 0x1814 */
};

PeerPlayer *gs_peer_00441968(PeerConn *peer, s32 room, s32 index);
void func_00445FC0(void *buffer, const char *s);
void func_00445F80(void *buffer, s32 n);

void gs_peer_00441c50(s32 key, s32 index, void *buffer, PeerConn *peer)
{
    PeerPlayer *player;

    if (!peer)
        func_003543E8(D_00611610, 0x5B, D_00611648);

    if (peer->inRoom && (!peer->playing || (peer->reportingOptions & 4))) {
        switch (key) {
        case 21:
        case 24:
            player = gs_peer_00441968(peer, 2, index);
            if (!player) {
                func_00445FC0(buffer, D_006116B0);
                return;
            }
            if (key == 21)
                func_00445FC0(buffer, player->nick);
            else if (key == 24)
                func_00445F80(buffer, player->ping);
            return;
        }
    }
    if (peer->qrPlayerKey)
        peer->qrPlayerKey(peer, key, index, buffer, peer->param);
}
