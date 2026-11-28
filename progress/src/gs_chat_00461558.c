typedef struct ChatFilter {
    s32 type;      /* 0x00 */
    s32 timeout;   /* 0x04 */
    char *name;    /* 0x08 */
    char *name2;   /* 0x0C */
    u8 pad10[0x14];
    struct ChatFilter *pnext; /* 0x24 */
} ChatFilter;

typedef struct {
    s32 type;
    char *name;
    char *name2;
} ChatFilterMatch;

typedef struct {
    u8 pad[0x814];
    ChatFilter *filterList;
    ChatFilter *lastFilter;
} ChatConn;

extern char D_00614DF0[];
extern char D_00614E30[];
extern char D_00614E40[];
extern char D_00614E50[];
extern char D_00614E58[];
void func_003543E8(char *file, s32 line, char *expr);
s32 func_004CC268(const char *a, const char *b);
u32 func_0042AD58(void);

ChatFilter *gs_chat_00461558(ChatConn *chat, s32 numMatches, ChatFilterMatch *matches) {
    ChatFilter *filter;
    s32 i;

    if (chat == NULL) func_003543E8(D_00614DF0, 0x161, D_00614E30);
    if (!(numMatches > 0)) func_003543E8(D_00614DF0, 0x163, D_00614E40);
    if (!matches) func_003543E8(D_00614DF0, 0x164, D_00614E50);

    for (filter = chat->filterList; filter != NULL; filter = filter->pnext) {
        for (i = 0; i < numMatches; i++) {
            if (!((matches[i].type >= 0) && (matches[i].type < 17)))
                func_003543E8(D_00614DF0, 0x16A, D_00614E58);
            if (filter->type == matches[i].type) {
                char *name = matches[i].name;
                char *name2 = matches[i].name2;
                if ((!name && !filter->name) || (name && filter->name && !func_004CC268(name, filter->name))) {
                    if ((!name2 && !filter->name2) || (name2 && filter->name2 && !func_004CC268(name2, filter->name2))) {
                        filter->timeout = func_0042AD58() + 60000;
                        return filter;
                    }
                }
            }
        }
    }
    return NULL;
}
