extern char D_006146D0[];
extern char D_006147B0[];
extern char D_006147D0[];
extern char D_006147E0[];
extern char D_006147F8[];

void func_003543E8(const char *, s32, const char *);
u32 func_004C7960(const char *);
char *func_004C7E28(char *, const char *, u32);
s32 func_0044B450(void *, void *, void *, s32, s32);
void gs_darray_0044b270(void *, s32);
void gs_hashtable_0044bd20(void *, void *);
s32 func_0045F588(const void *, const void *);

#define GS_ASSERT(e, line, s) if (!(e)) func_003543E8(D_006146D0, line, s)

typedef struct {
    char name[0x101];
    u8 pad[0x1E0 - 0x101];
} ChannelEntry;

void gs_chat_0045f880(void *chat, const char *channel) {
    ChannelEntry entry;
    s32 index;

    GS_ASSERT(chat != NULL, 0x17A, D_006147B0);
    GS_ASSERT(channel != NULL, 0x17C, D_006147D0);
    GS_ASSERT(channel[0] != '\0', 0x17C, D_006147E0);
    GS_ASSERT(func_004C7960(channel) < 0x101, 0x17C, D_006147F8);
    func_004C7E28(entry.name, channel, 0x101);
    entry.name[0x100] = '\0';
    index = func_0044B450(*(void **)((u8 *)chat + 0x810), &entry, func_0045F588, 0, 0);
    if (index != -1) {
        gs_darray_0044b270(*(void **)((u8 *)chat + 0x810), index);
        return;
    }
    gs_hashtable_0044bd20(*(void **)((u8 *)chat + 0x80C), &entry);
}
