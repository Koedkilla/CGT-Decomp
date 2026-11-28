void func_003543E8(char *file, s32 line, char *expr);
extern char D_00611610[];
extern char D_00611648[];
extern char D_00611650[];

typedef struct PeerConn PeerConn;
typedef void (*ServerKeyFn)(PeerConn *peer, s32 key, void *buffer, void *param);

struct PeerConn {
    u8 pad0[0x398];
    s32 inRoom;                 /* 0x398 */
    u8 pad39C[0x79C - 0x39C];
    char name[0xAC0 - 0x79C];   /* 0x79C */
    s32 unkAC0;                 /* 0xAC0 */
    u8 padAC4[0xB38 - 0xAC4];
    u32 reportingOptions;       /* 0xB38 */
    s32 unkB3C;                 /* 0xB3C */
    u8 padB40[0xB44 - 0xB40];
    s32 playing;                /* 0xB44 */
    s32 unkB48;                 /* 0xB48 */
    s32 unkB4C;                 /* 0xB4C */
    u8 padB50[0x17F4 - 0xB50];
    ServerKeyFn qrServerKey;    /* 0x17F4 */
    u8 pad17F8[0x1814 - 0x17F8];
    void *param;                /* 0x1814 */
};

void func_00445FC0(void *buffer, const char *s);
void func_00445F80(void *buffer, s32 n);

void gs_peer_00441b10(s32 key, void *buffer, PeerConn *peer)
{
    if (!peer)
        func_003543E8(D_00611610, 0x28, D_00611648);

    if (peer->inRoom && (!peer->playing || (peer->reportingOptions & 2))) {
        switch (key) {
        case 1:
            func_00445FC0(buffer, peer->name);
            return;
        case 8:
            func_00445F80(buffer, peer->unkAC0);
            return;
        case 10:
            if (peer->unkB48) {
                func_00445F80(buffer, peer->unkB48);
                return;
            }
            break;
        case 11:
            if (!peer->playing) {
                func_00445FC0(buffer, D_00611650);
                return;
            }
            break;
        case 19:
            func_00445F80(buffer, peer->unkB4C != 0);
            return;
        }
    }
    if (key == 20) {
        func_00445F80(buffer, peer->unkB3C);
        return;
    }
    if (peer->qrServerKey)
        peer->qrServerKey(peer, key, buffer, peer->param);
}
