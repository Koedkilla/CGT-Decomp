#define memset(dst, c, n) { void *dst_ = (dst); func_004C7374(dst_, (c), (n)); }
#define PEER_ASSERT(e, line, s) if (!(e)) func_003543E8(D_00610E80, line, s)
typedef void *PEER;
typedef void *CHAT;
typedef enum 
{
  PEERFalse,
  PEERTrue
} PEERBool;
typedef enum 
{
  CHATFalse,
  CHATTrue
} CHATBool;
typedef enum 
{
  TitleRoom,
  GroupRoom,
  StagingRoom,
  NumRooms
} RoomType;
typedef enum 
{
  PI_CONNECT,
  PI_CONNECT_UNIQUENICK_PASSWORD,
  PI_CONNECT_PROFILENICK_EMAIL_PASSWORD,
  PI_CONNECT_PREAUTH
} piConnectType;
typedef void (*chatCallback)(void);
typedef struct chatGlobalCallbacks
{
  chatCallback raw;
  chatCallback disconnected;
  chatCallback privateMessage;
  chatCallback invited;
  void *param;
} chatGlobalCallbacks;
typedef struct piConnection
{
  CHAT chat;
  char nick[0x40];
  PEERBool connecting;
  PEERBool connected;
  void *nickErrorCallback;
  u8 pad50[0xA60];
  PEERBool stayInTitleRoom;
  void *players;
  s32 numPlayers[NumRooms];
  u8 padAC4[0x94];
  char title[0x20];
  char secretKey[0x20];
} piConnection;
typedef struct piOperation piOperation;
extern char D_00610E80[];
extern char D_00610EE8[];
extern char D_00610F50[];
extern char D_00610F60[];
extern char D_00610F70[];
extern char D_00610F80[];
extern char D_00610FA0[];
extern char D_00610FB8[];
extern char D_00610FD0[];
extern char D_00610FE8[];
extern char D_00611008[];
extern char D_00611028[];
extern char D_00611050[];
extern const char *(*D_00568E70)(void);
void func_003543E8(char *file, s32 line, char *expr);
void *func_004C7374(void *dst, int c, unsigned int n);
unsigned int func_004C7960(const char *s);
void func_0044D3D0(const char *input, unsigned int len, char *output);
piOperation *gs_peer_0043de00(PEER peer, int type, void *data, void *callback, void *callbackParam, int opID);
void gs_peer_0043db78(PEER peer, piOperation *operation);
void gs_peer_0045a848(void);
void gs_peer_0045a960(void);
void gs_peer_0043e048(void);
void gs_peer_0043e0f8(void);
void gs_peer_0043df18(void);
CHAT func_0044E098(const char *serverAddress, int port, const char *nick, const char *name, const char *gamename, const char *secretKey, chatGlobalCallbacks *callbacks, chatCallback nickErrorCallback, chatCallback fillInUserCallback, chatCallback connectCallback, void *param, CHATBool blocking);
CHAT func_0044E128(const char *serverAddress, int port, int namespaceID, const char *email, const char *profilenick, const char *uniquenick, const char *password, const char *name, const char *gamename, const char *secretKey, chatGlobalCallbacks *callbacks, chatCallback nickErrorCallback, chatCallback fillInUserCallback, chatCallback connectCallback, void *param, CHATBool blocking);
CHAT func_0044E1D0(const char *serverAddress, int port, const char *authtoken, const char *partnerchallenge, const char *name, const char *gamename, const char *secretKey, chatGlobalCallbacks *callbacks, chatCallback nickErrorCallback, chatCallback fillInUserCallback, chatCallback connectCallback, void *param, CHATBool blocking);
PEERBool gs_peer_0043e198(PEER peer, piConnectType connectType, const char *nick, int namespaceID, const char *email, const char *profilenick, const char *uniquenick, const char *password, const char *authtoken, const char *partnerchallenge, void *callback, void *callbackParam, int opID)
{
  piOperation *operation;
  chatGlobalCallbacks globalCallbacks;
  char encodingBuffer[33];
  piOperation *new_var;
  const char *uniqueID;
  chatCallback nickErrorCallback;
  piConnection *connection;
  PEER_ASSERT(peer, 0x21E, D_00610EE8);
  connection = (piConnection *) peer;
  PEER_ASSERT(callback, 0x220, D_00610F50);
  if (connectType == PI_CONNECT)
  {
    PEER_ASSERT(nick && nick[0], 0x225, D_00610F60);
  }
  else
    if (connectType == PI_CONNECT_UNIQUENICK_PASSWORD)
  {
    PEER_ASSERT(namespaceID > 0, 0x229, D_00610F70);
    PEER_ASSERT(uniquenick && uniquenick[0], 0x22A, D_00610F80);
    PEER_ASSERT(password && password[0], 0x22B, D_00610FA0);
  }
  else
    if (connectType == PI_CONNECT_PROFILENICK_EMAIL_PASSWORD)
  {
    PEER_ASSERT(namespaceID >= 0, 0x22F, D_00610FB8);
    PEER_ASSERT(email && email[0], 0x230, D_00610FD0);
    PEER_ASSERT(profilenick && profilenick[0], 0x231, D_00610FE8);
    PEER_ASSERT(password && password[0], 0x232, D_00610FA0);
  }
  else
    if (connectType == PI_CONNECT_PREAUTH)
  {
    PEER_ASSERT(authtoken && authtoken[0], 0x236, D_00611008);
    PEER_ASSERT(partnerchallenge && partnerchallenge[0], 0x237, D_00611028);
  }
  operation = gs_peer_0043de00(peer, 0, NULL, callback, callbackParam, opID);
  if (!operation)
  {
    return PEERFalse;
  }
  memset(&globalCallbacks, 0, sizeof(chatGlobalCallbacks));
  globalCallbacks.disconnected = gs_peer_0045a848;
  globalCallbacks.privateMessage = gs_peer_0045a960;
  globalCallbacks.param = peer;
  uniqueID = D_00568E70();
  func_0044D3D0(uniqueID, func_004C7960(uniqueID), encodingBuffer);
  new_var = operation;
  if (connection->nickErrorCallback)
  {
    nickErrorCallback = gs_peer_0043e048;
  }
  else
  {
    nickErrorCallback = NULL;
  }
  if (connectType == PI_CONNECT)
  {
    connection->chat = func_0044E098(D_00611050, 6667, nick, encodingBuffer, connection->title, connection->secretKey, &globalCallbacks, nickErrorCallback, gs_peer_0043e0f8, gs_peer_0043df18, new_var, CHATFalse);
  }
  else
    if ((connectType == PI_CONNECT_UNIQUENICK_PASSWORD) || (connectType == PI_CONNECT_PROFILENICK_EMAIL_PASSWORD))
  {
    connection->chat = func_0044E128(D_00611050, 6667, namespaceID, email, profilenick, uniquenick, password, encodingBuffer, connection->title, connection->secretKey, &globalCallbacks, nickErrorCallback, gs_peer_0043e0f8, gs_peer_0043df18, operation, CHATFalse);
  }
  else
    if (connectType == PI_CONNECT_PREAUTH)
  {
    connection->chat = func_0044E1D0(D_00611050, 6667, authtoken, partnerchallenge, encodingBuffer, connection->title, connection->secretKey, &globalCallbacks, nickErrorCallback, gs_peer_0043e0f8, gs_peer_0043df18, operation, CHATFalse);
  }
  if (!connection->chat)
  {
    gs_peer_0043db78(peer, operation);
    return PEERFalse;
  }
  return PEERTrue;
}

