/* GameSpy Chat SDK, chatChannel.c: ciGetChannelMode */
typedef void *CHAT;
typedef int CHATBool;

typedef struct {
    CHATBool InviteOnly;
    CHATBool Private;
    CHATBool Secret;
    CHATBool Moderated;
    CHATBool NoExternalMessages;
    CHATBool OnlyOpsChangeTopic;
    int Limit;
} CHATChannelMode;

typedef struct {
    char pad0[0x134];
    void *users;                        /* 0x134: HashTable */
    CHATChannelMode mode;               /* 0x138 */
    CHATBool gotMode;                   /* 0x154 */
} ciChatChannel;

extern char D_006146D0[];               /* the file's path */
extern char D_006147B0[];               /* "chat != NULL" */
extern char D_006147D0[];               /* "channel != NULL" */
extern char D_006147E0[];               /* "channel[0] != '\0'" */
extern char D_006147F8[];               /* "strlen(channel) < MAX_CHANNEL" */

void func_003543E8(const char *file, int line, const char *expr);      /* assert failed */
u32 func_004C7960(const char *s);                                       /* strlen */
ciChatChannel *func_0045F048(CHAT chat, const char *channel);           /* ciGetChannel */

#define MAX_CHANNEL 257
#define gs_assert(x, line, str) if (!(x)) func_003543E8(D_006146D0, line, str)

CHATBool gs_chat_0045fea0(CHAT chat, const char *channel, CHATChannelMode *mode) {
    ciChatChannel *chatChannel;

    gs_assert(chat != NULL, 0x20B, D_006147B0);
    gs_assert(channel != NULL, 0x20D, D_006147D0);
    gs_assert(channel[0] != '\0', 0x20D, D_006147E0);
    gs_assert(func_004C7960(channel) < MAX_CHANNEL, 0x20D, D_006147F8);

    chatChannel = func_0045F048(chat, channel);
    if (!chatChannel)
        return 0;

    if (!chatChannel->gotMode)
        return 0;

    *mode = chatChannel->mode;

    return 1;
}
