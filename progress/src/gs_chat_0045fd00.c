/* GameSpy Chat SDK, chatChannel.c: ciChannelListUsers */
typedef void *CHAT;
typedef void (*ciChannelListUsersCallback)(CHAT chat, const char *channel, int numUsers,
                                           const char **users, int *modes, void *param);

typedef struct {
    CHAT chat;
    int numUsers;
    const char **users;
    int *modes;
} ciChannelListUsersData;

typedef struct {
    char pad0[0x134];
    void *users;                        /* 0x134: HashTable */
} ciChatChannel;

extern char D_006146D0[];               /* the file's path */
extern char D_006147B0[];               /* "chat != NULL" */
extern char D_006147D0[];               /* "channel != NULL" */
extern char D_006147E0[];               /* "channel[0] != '\0'" */
extern char D_006147F8[];               /* "strlen(channel) < MAX_CHANNEL" */
extern char D_00614950[];               /* "callback != NULL" */

void func_003543E8(const char *file, int line, const char *expr);      /* assert failed */
u32 func_004C7960(const char *s);                                       /* strlen */
ciChatChannel *func_0045F048(CHAT chat, const char *channel);           /* ciGetChannel */
void gs_hashtable_0044be88(void *table, void *fn, void *clientData);    /* TableMap */
void gs_chat_0045fa60(void *elem, void *clientData);
void func_004CA1E8(void *ptr);                                          /* gsifree */

#define MAX_CHANNEL 257
#define gs_assert(x, line, str) if (!(x)) func_003543E8(D_006146D0, line, str)

void gs_chat_0045fd00(CHAT chat, const char *channel, ciChannelListUsersCallback callback, void *param) {
    ciChatChannel *chatChannel;
    ciChannelListUsersData data;

    gs_assert(chat != NULL, 0x1E1, D_006147B0);
    gs_assert(channel != NULL, 0x1E3, D_006147D0);
    gs_assert(channel[0] != '\0', 0x1E3, D_006147E0);
    gs_assert(func_004C7960(channel) < MAX_CHANNEL, 0x1E3, D_006147F8);
    gs_assert(callback != NULL, 0x1E4, D_00614950);

    chatChannel = func_0045F048(chat, channel);
    if (!chatChannel)
        return;

    data.chat = chat;
    data.numUsers = 0;
    data.users = NULL;
    data.modes = NULL;
    gs_hashtable_0044be88(chatChannel->users, gs_chat_0045fa60, &data);

    callback(chat, channel, data.numUsers, data.users, data.modes, param);

    func_004CA1E8(data.users);
    func_004CA1E8(data.modes);
}
