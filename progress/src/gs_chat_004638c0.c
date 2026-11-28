typedef struct {
    char *message;   /* 0x00 */
    char *server;    /* 0x04 */
    char *nick;      /* 0x08 */
    char *user;      /* 0x0C */
    char *host;      /* 0x10 */
    char *command;   /* 0x14 */
    char *middle;    /* 0x18 */
    char *param;     /* 0x1C */
    char **params;   /* 0x20 */
    s32 numParams;   /* 0x24 */
} ChatServerMessage;

typedef struct {
    s32 type;
    char *channel;
    s32 unk8;
} ChatFilterData;

typedef struct {
    u8 pad[0x30];
    s32 unk30;
    u8 unk34[4];
} ChatJoinData;

typedef struct {
    u8 pad[0x1C];
    ChatJoinData *data;
} ChatFilter;

typedef struct {
    void *unk0;
    void *unk4;
    void *userJoined;      /* 0x08 */
    void *unkC[5];
    void *userListUpdated; /* 0x20 */
    void *unk24[2];
    void *param;           /* 0x2C */
} ChatChannelCallbacks;

typedef struct {
    char *channel;
    char *nick;
    s32 mode;
} ChatUserJoinedParams;

typedef struct {
    char *channel;
} ChatUserListParams;

extern char D_00614DF0[];
extern char D_00614E30[];
extern char D_006151B8[];
extern char D_006151F0[];
extern char D_00615200[];

void func_003543E8(char *file, s32 line, char *expr);
s32 func_004C76FC(char *a, char *b);
void *func_004C7374(void *dst, s32 c, u32 n);
s32 gs_chat_0045f5a8(u8 *chat, char *channel);
ChatFilter *gs_chat_00461558(u8 *chat, s32 type, void *data);
void gs_chat_0045f680(u8 *chat, char *channel, ChatJoinData *jd);
void gs_chat_004600e0(u8 *chat, char *channel, void *x);
void gs_chat_004512d8(void *sock, char *fmt, ...);
s32 gs_chat_0045fe48(u8 *chat, char *channel);
void gs_chat_00460490(u8 *chat, char *nick, char *channel, s32 mode, char *user, char *host);
s32 gs_chat_004602d0(u8 *chat, char *channel);
ChatChannelCallbacks *gs_chat_0045f990(u8 *chat, char *channel);
void gs_chat_0045d238(u8 *chat, s32 type, void *func, void *params, void *param, s32 id, char *channel, s32 size);

void gs_chat_004638c0(u8 *chat, ChatServerMessage *message)
{
    ChatFilterData data;
    ChatUserJoinedParams joined;
    ChatUserListParams list;
    ChatFilter *filter;
    ChatJoinData *jd;
    ChatChannelCallbacks *cb;
    char *nick;
    char *user;
    char *host;
    char *channel;
    s32 mode;

    if (chat == NULL)
        func_003543E8(D_00614DF0, 0x6D3, D_00614E30);
    if (message->numParams != 1)
        func_003543E8(D_00614DF0, 0x6D9, D_006151B8);
    if (message->numParams != 1)
        return;

    nick = message->nick;
    host = message->host;
    user = message->user;
    channel = message->params[0];

    if (*nick == '@') {
        nick++;
        mode = 2;
        if (*nick == '\0')
            func_003543E8(D_00614DF0, 0x6E8, D_006151F0);
    } else if (*nick == '+') {
        nick++;
        mode = 1;
        if (*nick == '\0')
            func_003543E8(D_00614DF0, 0x6EE, D_006151F0);
    } else {
        mode = 0;
    }

    if (func_004C76FC(nick, (char *)(chat + 0x36C)) == 0) {
        if (gs_chat_0045f5a8(chat, channel)) {
            func_004C7374(&data, 0, sizeof(data));
            data.type = 1;
            data.channel = channel;
            filter = gs_chat_00461558(chat, 1, &data);
            if (filter != NULL) {
                jd = filter->data;
                gs_chat_0045f680(chat, channel, jd);
                gs_chat_004600e0(chat, channel, jd->unk34);
                jd->unk30 = 1;
                gs_chat_004512d8(chat + 0x1C, D_00615200, channel);
            }
        }
    } else {
        if (gs_chat_0045fe48(chat, channel))
            gs_chat_00460490(chat, nick, channel, mode, user, host);
        if (gs_chat_004602d0(chat, channel)) {
            cb = gs_chat_0045f990(chat, channel);
            if (cb == NULL)
                return;
            if (cb->userJoined != NULL) {
                joined.channel = channel;
                joined.nick = nick;
                joined.mode = mode;
                gs_chat_0045d238(chat, 6, cb->userJoined, &joined, cb->param, 0, channel, sizeof(joined));
            }
            if (cb->userListUpdated != NULL) {
                list.channel = channel;
                gs_chat_0045d238(chat, 12, cb->userListUpdated, &list, cb->param, 0, channel, sizeof(list));
            }
        }
    }
}
