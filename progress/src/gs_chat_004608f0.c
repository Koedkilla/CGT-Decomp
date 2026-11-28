typedef struct {
    char nick[128];
    u8 rest[0x60];
} ChatUserKey;

typedef struct {
    u8 *chat;
    ChatUserKey *user;
    void *callback;
    void *param;
} ChatEnumUserData;

extern char D_006146D0[];
extern char D_006147B0[];
extern char D_00614950[];
extern char D_006149F8[];
extern char D_00614A08[];
extern char D_00614A18[];

void func_003543E8(char *file, s32 line, char *expr);
u32 func_004C7960(char *s);
char *func_004C7E28(char *dst, char *src, u32 n);
void gs_hashtable_0044be88(void *table, void *fn, void *clientData);
void gs_chat_004607c8(void *elem, void *clientData);

void gs_chat_004608f0(u8 *chat, char *user, void *callback, void *param)
{
    ChatUserKey key;
    ChatEnumUserData data;

    if (chat == NULL)
        func_003543E8(D_006146D0, 0x327, D_006147B0);
    if (user == NULL)
        func_003543E8(D_006146D0, 0x329, D_006149F8);
    if (user[0] == '\0')
        func_003543E8(D_006146D0, 0x329, D_00614A08);
    if (func_004C7960(user) >= 128)
        func_003543E8(D_006146D0, 0x329, D_00614A18);
    if (callback == NULL)
        func_003543E8(D_006146D0, 0x32A, D_00614950);

    func_004C7E28(key.nick, user, 128);
    key.nick[127] = '\0';
    data.chat = chat;
    data.user = &key;
    data.callback = callback;
    data.param = param;
    gs_hashtable_0044be88(*(void **)(chat + 0x80C), gs_chat_004607c8, &data);
}
