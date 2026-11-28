typedef struct {
    char nick[128];     /* 0x00 */
    char user[24];      /* 0x80 */
    char address[64];   /* 0x98 */
    s32 gotUserInfo;    /* 0xD8 */
    s32 mode;           /* 0xDC */
} ChatUser;

typedef struct {
    u8 pad0[0x134];
    void *users;        /* 0x134: HashTable */
} ChatChannel;

extern char D_006146D0[];
extern char D_006147B0[];
extern char D_006147D0[];
extern char D_006147E0[];
extern char D_00614968[];
extern char D_00614978[];
extern char D_00614988[];
extern char D_006149A0[];
extern char D_006149C0[];

void func_003543E8(char *file, s32 line, char *expr);
u32 func_004C7960(char *s);
void func_004C7E28(char *dst, char *src, u32 n);
void func_004C7374(void *dst, s32 c, u32 n);
ChatChannel *func_0045F048(u8 *chat, char *channel);
void gs_hashtable_0044bc58(void *table, void *elem);
void *gs_hashtable_0044bdd0(void *table, void *elem);

void gs_chat_00460490(u8 *chat, char *name, char *channel, s32 mode, char *user, char *address)
{
    ChatUser chatUser;
    ChatChannel *chatChannel;

    if (chat == NULL)
        func_003543E8(D_006146D0, 0x2C1, D_006147B0);
    if (name == NULL)
        func_003543E8(D_006146D0, 0x2C3, D_00614968);
    if (name[0] == '\0')
        func_003543E8(D_006146D0, 0x2C3, D_00614978);
    if (func_004C7960(name) >= 128)
        func_003543E8(D_006146D0, 0x2C3, D_00614988);
    if (channel == NULL)
        func_003543E8(D_006146D0, 0x2C4, D_006147D0);
    if (channel[0] == '\0')
        func_003543E8(D_006146D0, 0x2C4, D_006147E0);
    if (!((mode >= 0) && (mode <= 3)))
        func_003543E8(D_006146D0, 0x2C5, D_006149A0);

    chatChannel = func_0045F048(chat, channel);
    if (chatChannel == NULL)
        return;

    func_004C7374(&chatUser, 0, sizeof(chatUser));
    func_004C7E28(chatUser.nick, name, 128);
    chatUser.nick[127] = '\0';
    if (user != NULL && address != NULL) {
        func_004C7E28(chatUser.user, user, 24);
        chatUser.user[23] = '\0';
        func_004C7E28(chatUser.address, address, 64);
        chatUser.address[63] = '\0';
        chatUser.gotUserInfo = 1;
    } else {
        chatUser.gotUserInfo = 0;
    }
    chatUser.mode = mode;

    gs_hashtable_0044bc58(chatChannel->users, &chatUser);
    if (gs_hashtable_0044bdd0(chatChannel->users, &chatUser) == NULL)
        func_003543E8(D_006146D0, 0x2E8, D_006149C0);
}
