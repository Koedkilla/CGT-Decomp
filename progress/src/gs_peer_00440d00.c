typedef enum { TitleRoom, GroupRoom, StagingRoom } RoomType;

typedef struct {
    u8 pad0[0x40];
    s32 inRoom[3];         /* 0x40 */
    u8 pad4C[0x10];
    s32 flags[3];          /* 0x5C */
} PeerPlayer;

typedef struct {
    u8 pad0[0x384];
    s32 enteringRoom[3];   /* 0x384 */
    s32 inRoom[3];         /* 0x390 */
    u8 pad39C[0xAB8 - 0x39C];
    s32 numPlayers[3];     /* 0xAB8 */
} PeerConnection;

extern char D_00611430[];
extern char D_006114D8[];
extern char D_00611500[];
extern char D_00611508[];
extern char D_00611510[];
extern char D_00611560[];
extern char D_00611580[];

void func_003543E8(char *file, s32 line, char *expr);
PeerPlayer *gs_peer_00441328(PeerConnection *peer, char *nick);
PeerPlayer *gs_peer_00440b30(PeerConnection *peer, char *nick, s32 x);
void gs_peer_004401c0(PeerConnection *peer, PeerPlayer *player, RoomType roomType);

#define IN_ROOM (peer->inRoom[roomType])
#define ENTERING_ROOM (peer->enteringRoom[roomType])

PeerPlayer *gs_peer_00440d00(PeerConnection *peer, char *nick, RoomType roomType, s32 mode)
{
    PeerPlayer *player;

    if (!peer)
        func_003543E8(D_00611430, 0xCE, D_006114D8);
    if (!nick)
        func_003543E8(D_00611430, 0xD0, D_00611500);
    if (!nick[0])
        func_003543E8(D_00611430, 0xD1, D_00611508);
    if (!((roomType == TitleRoom) || (roomType == GroupRoom) || (roomType == StagingRoom)))
        func_003543E8(D_00611430, 0xD2, D_00611510);
    if (!(IN_ROOM || ENTERING_ROOM))
        func_003543E8(D_00611430, 0xD3, D_00611560);
    if (!ENTERING_ROOM && !IN_ROOM)
        return NULL;

    player = gs_peer_00441328(peer, nick);
    if (!player)
        player = gs_peer_00440b30(peer, nick, 1);

    if (player->inRoom[roomType])
        func_003543E8(D_00611430, 0xE9, D_00611580);
    player->inRoom[roomType] = 1;
    peer->numPlayers[roomType]++;
    player->flags[roomType] = 0;
    if (mode & 2)
        player->flags[roomType] |= 0x20;
    if (mode & 1)
        player->flags[roomType] |= 0x40;

    gs_peer_004401c0(peer, player, roomType);
    return player;
}
