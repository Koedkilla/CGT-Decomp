typedef struct {
    void *unk0;
    void *unk4;
    void *userJoined;      /* 0x08 */
    void *userParted;      /* 0x0C */
    void *unk10[4];
    void *userListUpdated; /* 0x20 */
    void *unk24[2];
    void *param;           /* 0x2C */
} ChatChannelCallbacks;

typedef struct {
    char *channel;
    char *user;
    s32 why;
    char *reason;
    char *kicker;
} ChatUserPartedParams;

typedef struct {
    char *channel;
} ChatUserListParams;

extern char D_00614DF0[];
extern char D_00615240[];
extern char D_00615250[];
extern char D_00615260[];
extern char D_00615270[];
extern char D_00615288[];

void func_003543E8(char *file, s32 line, char *expr);
void gs_chat_00460690(u8 *chat, char *user, char *channel);
s32 gs_chat_004602d0(u8 *chat, char *channel);
ChatChannelCallbacks *gs_chat_0045f990(u8 *chat, char *channel);
void gs_chat_0045d238(u8 *chat, s32 type, void *func, void *params, void *param, s32 id, char *channel, s32 size);

/* chatHandlers.c: a user was killed from a channel (why = CHAT_KILLED) */
void gs_chat_00464080(u8 *chat, char *user, char *channel, char *reason)
{
    ChatUserPartedParams parted;
    ChatUserListParams list;
    ChatChannelCallbacks *cb;

    if (user == NULL)
        func_003543E8(D_00614DF0, 0x825, D_00615240);
    if (user[0] == '\0')
        func_003543E8(D_00614DF0, 0x825, D_00615250);
    if (channel == NULL)
        func_003543E8(D_00614DF0, 0x826, D_00615260);
    if (channel[0] == '\0')
        func_003543E8(D_00614DF0, 0x826, D_00615270);
    if (reason == NULL)
        func_003543E8(D_00614DF0, 0x827, D_00615288);

    gs_chat_00460690(chat, user, channel);

    if (gs_chat_004602d0(chat, channel)) {
        cb = gs_chat_0045f990(chat, channel);
        if (cb == NULL)
            return;
        if (cb->userParted != NULL) {
            parted.channel = channel;
            parted.user = user;
            parted.why = 3;
            parted.reason = reason;
            parted.kicker = NULL;
            gs_chat_0045d238(chat, 7, cb->userParted, &parted, cb->param, 0, channel, sizeof(parted));
        }
        if (cb->userListUpdated != NULL) {
            list.channel = channel;
            gs_chat_0045d238(chat, 12, cb->userListUpdated, &list, cb->param, 0, channel, sizeof(list));
        }
    }
}
