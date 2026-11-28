typedef struct ChatFilter {
    u8 pad[0x24];
    struct ChatFilter *pnext;
} ChatFilter;

typedef struct {
    u8 pad[0x814];
    ChatFilter *filterList;
    ChatFilter *lastFilter;
} ChatConn;

extern char D_00614DF0[];
extern char D_00614E30[];
extern char D_00614EA8[];
void func_003543E8(char *file, s32 line, char *expr);
void gs_chat_004617d8(ChatFilter *filter);

void gs_chat_00461838(ChatConn *chat, ChatFilter *filter) {
    ChatFilter *pcur;
    ChatFilter *prev = NULL;

    if (chat == NULL) func_003543E8(D_00614DF0, 0x1A5, D_00614E30);
    if (filter == NULL) func_003543E8(D_00614DF0, 0x1A7, D_00614EA8);

    for (pcur = chat->filterList; pcur != NULL; pcur = pcur->pnext) {
        if (pcur == filter) {
            if (chat->filterList == pcur)
                chat->filterList = pcur->pnext;
            if (chat->lastFilter == pcur)
                chat->lastFilter = prev;
            if (prev != NULL)
                prev->pnext = pcur->pnext;
            gs_chat_004617d8(pcur);
            return;
        }
        prev = pcur;
    }
}
