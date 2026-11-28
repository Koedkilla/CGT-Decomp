#define PEER_ASSERT(e, line, s) if (!(e)) func_003543E8(D_00611430, line, s)
typedef void *PEER;
typedef enum 
{
  PEERFalse,
  PEERTrue
} PEERBool;
typedef enum 
{
  TitleRoom,
  GroupRoom,
  StagingRoom,
  NumRooms
} RoomType;
typedef struct piPlayerInfo
{
  PEERBool inRoom[3];
  PEERBool local;
  s32 unk50;
  s32 unk54;
  s32 unk58;
  s32 flags[3];
  unsigned long unk68;
  unsigned long unk70;
  unsigned long unk78;
  s32 unk80[8];
  s32 unkA0[8];
} piPlayerInfo;
typedef struct piPlayer
{
  char nick[0x40];
  piPlayerInfo info;
} piPlayer;
typedef struct piConnection
{
  u8 pad0[0xAB8];
  s32 numPlayers[3];
} piConnection;
extern char D_00611430[];
extern char D_00611470[];
extern char D_006114D8[];
extern char D_00611500[];
extern char D_00611508[];
extern char D_00611510[];
extern char D_006115A0[];
void func_003543E8(char *file, s32 line, char *expr);
piPlayer *gs_peer_00441328(PEER peer, const char *nick);
void gs_peer_00440c88(PEER peer, piPlayer *player);
void gs_peer_004403b8(PEER peer, piPlayer *player);
void gs_peer_0045bc00(PEER peer);
void gs_peer_00440ee8(PEER peer, const char *nick, RoomType roomType)
{
  piPlayer *player;
  piConnection *connection;
  PEER_ASSERT(peer, 0x102, D_006114D8);
  connection = (piConnection *) peer;
  PEER_ASSERT(nick, 0x104, D_00611500);
  PEER_ASSERT(nick[0], 0x105, D_00611508);
  PEER_ASSERT(((roomType == TitleRoom) || (roomType == GroupRoom)) || (roomType == StagingRoom), 0x106, D_00611510);
  player = gs_peer_00441328(peer, nick);
  if (!player)
  {
    PEER_ASSERT(player, 0x10B, D_00611470);
    return;
    if (1)
    {
    }
  }
  PEER_ASSERT(player->info.inRoom[roomType], 0x111, D_006115A0);
  player->info.inRoom[roomType] = PEERFalse;
  connection->numPlayers[roomType]--;
  player->info.flags[roomType] = 0;
  gs_peer_004403b8(peer, player);
  if (((!player->info.inRoom[TitleRoom]) && (!player->info.inRoom[GroupRoom])) && (!player->info.inRoom[StagingRoom]))
  {
    gs_peer_00440c88(peer, player);
  }
  gs_peer_0045bc00(peer);
}

