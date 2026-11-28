typedef struct {
    char nick[128];
    u8 rest[0x60];
} ChatUserKey;

extern char D_006146D0[];
extern char D_006147B0[];
extern char D_006147D0[];
extern char D_006147E0[];
extern char D_006149F8[];
extern char D_00614A08[];
extern char D_00614A18[];

void func_003543E8(char *file, s32 line, char *expr);
u32 func_004C7960(char *s);
char *func_004C7E28(char *dst, char *src, u32 n);
u8 *func_0045F048(u8 *chat, char *channel);
s32 gs_hashtable_0044bd20(void *table, void *key);

void gs_chat_00460690(u8 *chat, char *user, char *channel)
{
    ChatUserKey key;
    u8 *c;

    if (chat == NULL)
        func_003543E8(D_006146D0, 0x2EF, D_006147B0);
    if (user == NULL)
        func_003543E8(D_006146D0, 0x2F1, D_006149F8);
    if (user[0] == '\0')
        func_003543E8(D_006146D0, 0x2F1, D_00614A08);
    if (func_004C7960(user) >= 128)
        func_003543E8(D_006146D0, 0x2F1, D_00614A18);
    if (channel == NULL)
        func_003543E8(D_006146D0, 0x2F2, D_006147D0);
    if (channel[0] == '\0')
        func_003543E8(D_006146D0, 0x2F2, D_006147E0);

    c = func_0045F048(chat, channel);
    if (c != NULL) {
        func_004C7E28(key.nick, user, 128);
        key.nick[127] = '\0';
        gs_hashtable_0044bd20(*(void **)(c + 0x134), &key);
    }
}
