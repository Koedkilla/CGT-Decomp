extern char D_006146D0[];
extern char D_006147B0[];
extern char D_006147D0[];
extern char D_006147E0[];
extern char D_006147F8[];

void func_003543E8(const char *, s32, const char *);
u32 func_004C7960(const char *);
u8 *func_0045F048(void *, const char *);

#define GS_ASSERT(e, line, s) if (!(e)) func_003543E8(D_006146D0, line, s)

void *gs_chat_0045f990(void *chat, const char *channel) {
    u8 *entry;

    GS_ASSERT(chat != NULL, 0x19A, D_006147B0);
    GS_ASSERT(channel != NULL, 0x19C, D_006147D0);
    GS_ASSERT(channel[0] != '\0', 0x19C, D_006147E0);
    GS_ASSERT(func_004C7960(channel) < 0x101, 0x19C, D_006147F8);
    entry = func_0045F048(chat, channel);
    if (entry == NULL) {
        return NULL;
    }
    return entry + 0x104;
}
