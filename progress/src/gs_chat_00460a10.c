typedef struct 
{
  char nick[128];
  char user[24];
  char address[64];
  s32 gotUserInfo;
  s32 mode;
} ChatUser;
typedef struct 
{
  char name[0x104];
  void *cbUnk104[4];
  void *userChangedNick;
  void *cbUnk118[6];
  void *param;
  void *users;
} ChatChannel;
typedef struct 
{
  u8 *chat;
  char *oldNick;
  char *newNick;
} ChatChangeNickData;
typedef struct 
{
  char *channel;
  char *oldNick;
  char *newNick;
} ChatUserChangedNickParams;
extern char D_006146D0[];
extern char D_00614730[];
extern char D_00614838[];
extern char D_00614A30[];
extern char D_00614A98[];
extern char D_00614AB0[];
extern char D_00614AD0[];
extern char D_00614AF8[];
extern char D_00614B10[];
extern char D_00614B30[];
extern char D_00614B58[];
void func_003543E8(char *file, s32 line, char *expr);
u32 func_004C7960(char *s);
void func_004C7E28(char *dst, char *src, u32 n);
void gs_hashtable_0044bc58(void *table, void *elem);
s32 gs_hashtable_0044bd20(void *table, void *elem);
void *gs_hashtable_0044bdd0(void *table, void *elem);
s32 gs_chat_004602d0(u8 *chat, char *channel);
void gs_chat_0045d238(u8 *chat, s32 type, void *func, void *params, void *param, s32 id, char *channel, s32 size);
void gs_chat_00460a10(void *elem, void *clientData)
{
  ChatUser newUser;
  ChatUserChangedNickParams params;
  ChatChannel *channel = (ChatChannel *) elem;
  ChatChangeNickData *data = (ChatChangeNickData *) clientData;
  ChatUser *user;
  s32 rcode;
  if (elem == NULL)
  {
    func_003543E8(D_006146D0, 0x340, D_00614730);
  }
  if (clientData == NULL)
  {
    func_003543E8(D_006146D0, 0x341, D_00614838);
  }
  if (channel->users == NULL)
  {
    func_003543E8(D_006146D0, 0x346, D_00614A30);
  }
  if (data->newNick == NULL)
  {
    func_003543E8(D_006146D0, 0x34B, D_00614A98);
  }
  if (data->newNick[0] == '\0')
  {
    func_003543E8(D_006146D0, 0x34B, D_00614AB0);
  }
  if (func_004C7960(data->newNick) >= 128)
  {
    func_003543E8(D_006146D0, 0x34B, D_00614AD0);
  }
  if (data->oldNick == NULL)
  {
    func_003543E8(D_006146D0, 0x34C, D_00614AF8);
  }
  if (data->oldNick[0] == '\0')
  {
    func_003543E8(D_006146D0, 0x34C, D_00614B10);
  }
  if (func_004C7960(data->oldNick) >= 128)
  {
    func_003543E8(D_006146D0, 0x34C, D_00614B30);
  }
  user = (ChatUser *) gs_hashtable_0044bdd0(channel->users, data->oldNick);
  if (user == NULL)
  {
    return;
  }
  newUser = *user;
  rcode = gs_hashtable_0044bd20(channel->users, user);
  if (rcode == 0)
  {
    if (1)
    {
      func_003543E8(D_006146D0, 0x358, D_00614B58);
    }
  }
  func_004C7E28(newUser.nick, data->newNick, 128);
  newUser.nick[127] = '\0';
  gs_hashtable_0044bc58(channel->users, &newUser);
  if (!gs_chat_004602d0(data->chat, channel->name))
  {
    return;
  }
  if (channel->userChangedNick != NULL)
  {
    params.channel = channel->name;
    params.oldNick = data->oldNick;
    params.newNick = data->newNick;
    gs_chat_0045d238(data->chat, 8, channel->userChangedNick, &params, channel->param, 0, channel->name, sizeof(params));
  }
}

