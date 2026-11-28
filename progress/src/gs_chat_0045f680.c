extern char D_006146D0[];
extern char D_006147B0[];
extern char D_006147D0[];
extern char D_006147E0[];
extern char D_006147F8[];
extern char D_00614818[];
extern u8 D_00614830[];

void func_003543E8(const char *, s32, const char *);
u32 func_004C7960(const char *);
char *func_004C7E28(char *, const char *, u32);
void *func_004C7374(void *, s32, u32);
void *func_004CA198(u32);
s32 func_0044B450(void *, void *, void *, s32, s32);
void gs_darray_0044b270(void *, s32);
void *gs_hashtable_0044b9b8(s32, s32, s32, void *, void *, void *);
void gs_hashtable_0044bc58(void *, void *);
s32 func_0045F588(const void *, const void *);
s32 gs_chat_0045f288(const void *, s32);
s32 gs_chat_0045f300(const void *, const void *);
void gs_chat_0045f3f8(void *);

#define GS_ASSERT(e, line, s) if (!(e)) func_003543E8(D_006146D0, line, s)

typedef struct {
    void *fn[12];
} ChatChannelCallbacks;

typedef struct {
    char name[0x101];
    ChatChannelCallbacks callbacks;
    void *users;
    u8 pad138[0x154 - 0x138];
    s32 unk154;
    char *unk158;
    s32 unk15C;
    char unk160;
    u8 pad161[0x1E0 - 0x161];
} ChannelEntry;

void gs_chat_0045f680(void *chat, const char *channel, ChatChannelCallbacks *callbacks) {
    ChannelEntry entry;
    char *str;
    s32 index;

    GS_ASSERT(chat != NULL, 0x151, D_006147B0);
    GS_ASSERT(channel != NULL, 0x153, D_006147D0);
    GS_ASSERT(channel[0] != '\0', 0x153, D_006147E0);
    GS_ASSERT(func_004C7960(channel) < 0x101, 0x153, D_006147F8);
    GS_ASSERT(callbacks != NULL, 0x154, D_00614818);

    str = func_004CA198(2);
    if (str == NULL) {
        return;
    }
    *str = D_00614830[0];

    func_004C7374(&entry, 0, sizeof(entry));
    entry.callbacks = *callbacks;
    func_004C7E28(entry.name, channel, 0x101);
    entry.name[0x100] = '\0';
    entry.users = gs_hashtable_0044b9b8(0xE0, 0x3D, 2, gs_chat_0045f288, gs_chat_0045f300, gs_chat_0045f3f8);
    if (entry.users == NULL) {
        return;
    }
    entry.unk154 = 0;
    entry.unk158 = str;
    entry.unk15C = 0;
    entry.unk160 = '\0';

    index = func_0044B450(*(void **)((u8 *)chat + 0x810), &entry, func_0045F588, 0, 0);
    if (index != -1) {
        gs_darray_0044b270(*(void **)((u8 *)chat + 0x810), index);
    }
    gs_hashtable_0044bc58(*(void **)((u8 *)chat + 0x80C), &entry);
}
