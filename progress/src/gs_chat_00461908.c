typedef struct ChatFilter {
    s32 type;      /* 0x00 */
    s32 timeout;   /* 0x04 */
    char *name;    /* 0x08 */
    char *name2;   /* 0x0C */
    void *callback;  /* 0x10 */
    void *callback2; /* 0x14 */
    void *param;   /* 0x18 */
    void *data;    /* 0x1C */
    s32 ID;        /* 0x20 */
    struct ChatFilter *pnext; /* 0x24 */
} ChatFilter;

typedef struct { s32 unk0; s32 num; char **names; char *unkC; char **modes; } FilterData0;
typedef struct { s32 unk0; s32 num; char **names; char *unkC; } FilterData3;
typedef struct { char *unk0; char *unk4; char *unk8; s32 num; char **names; } FilterData4;
typedef struct { char *unk0; } FilterData7;
typedef struct { s32 num; char **names; char *unk8; } FilterData8;

extern char D_00614DF0[];
extern char D_00614EB8[];
extern char D_00614EC0[];
extern char D_00614EF8[];
void func_003543E8(char *file, s32 line, char *expr);
void func_004CA1E8(void *ptr);
void gs_chat_0045d238(void *chat, s32 type, void *callback, void *params, void *param, s32 ID, char *channel, s32 size);
void gs_chat_00461838(void *chat, ChatFilter *filter);

void gs_chat_00461908(void *chat, ChatFilter *filter, void *params) {
    s32 i;

    if (!filter) func_003543E8(D_00614DF0, 0x1C7, D_00614EB8);
    if (!((filter->type >= 0) && (filter->type < 17))) func_003543E8(D_00614DF0, 0x1C8, D_00614EC0);

    if (filter->type == 0) {
        FilterData0 *data = filter->data;
        if (filter->callback2)
            gs_chat_0045d238(chat, 14, filter->callback2, params, filter->param, filter->ID, NULL, 0x14);
        i = 0;
        if (i < data->num) {
        loop0:
            func_004CA1E8(data->names[i]);
            func_004CA1E8(data->modes[i]);
            i++;
            if (i < data->num) goto loop0;
        }
        func_004CA1E8(data->names);
        func_004CA1E8(data->modes);
        func_004CA1E8(data->unkC);
    } else if (filter->type == 1) {
        if (filter->callback)
            gs_chat_0045d238(chat, 15, filter->callback, params, filter->param, filter->ID, NULL, 0xC);
    } else if (filter->type == 2) {
        char *channel = ((char **)params)[1];
        if (filter->callback)
            gs_chat_0045d238(chat, 16, filter->callback, params, filter->param, filter->ID, channel, 0xC);
    } else if (filter->type == 3) {
        FilterData3 *data = filter->data;
        if (filter->callback)
            gs_chat_0045d238(chat, 19, filter->callback, params, filter->param, filter->ID, NULL, 0x14);
        for (i = 0; i < data->num; i++)
            func_004CA1E8(data->names[i]);
        func_004CA1E8(data->names);
        func_004CA1E8(data->unkC);
    } else if (filter->type == 4) {
        FilterData4 *data = filter->data;
        if (filter->callback)
            gs_chat_0045d238(chat, 20, filter->callback, params, filter->param, filter->ID, NULL, 0x1C);
        for (i = 0; i < data->num; i++)
            func_004CA1E8(data->names[i]);
        func_004CA1E8(data->names);
        func_004CA1E8(data->unk4);
        func_004CA1E8(data->unk8);
        func_004CA1E8(data->unk0);
    } else if (filter->type == 10) {
        if (filter->callback)
            gs_chat_0045d238(chat, 21, filter->callback, params, filter->param, filter->ID, NULL, 0x10);
    } else if (filter->type == 11) {
        if (filter->callback)
            gs_chat_0045d238(chat, 22, filter->callback, params, filter->param, filter->ID, NULL, 0x10);
    } else if (filter->type == 5) {
        if (filter->callback)
            gs_chat_0045d238(chat, 17, filter->callback, params, filter->param, filter->ID, NULL, 0xC);
    } else if (filter->type == 6) {
        if (filter->callback)
            gs_chat_0045d238(chat, 23, filter->callback, params, filter->param, filter->ID, NULL, 0x10);
    } else if (filter->type == 7) {
        FilterData7 *data = filter->data;
        func_004CA1E8(data->unk0);
    } else if (filter->type == 8) {
        FilterData8 *data = filter->data;
        if (filter->callback)
            gs_chat_0045d238(chat, 24, filter->callback, params, filter->param, filter->ID, NULL, 0x10);
        for (i = 0; i < data->num; i++)
            func_004CA1E8(data->names[i]);
    } else if (filter->type == 9) {
        if (filter->callback)
            gs_chat_0045d238(chat, 26, filter->callback, params, filter->param, filter->ID, NULL, 0xC);
    } else if (filter->type == 12) {
        FilterData8 *data = filter->data;
        if (filter->callback)
            gs_chat_0045d238(chat, 29, filter->callback, params, filter->param, filter->ID, NULL, 0x14);
        func_004CA1E8(data->unk8);
        for (i = 0; i < data->num; i++)
            func_004CA1E8(data->names[i]);
        func_004CA1E8(data->names);
    } else if (filter->type == 13) {
        FilterData8 *data = filter->data;
        if (filter->callback)
            gs_chat_0045d238(chat, 30, filter->callback, params, filter->param, filter->ID, NULL, 0x18);
        for (i = 0; i < data->num; i++)
            func_004CA1E8(data->names[i]);
        func_004CA1E8(data->names);
    } else if (filter->type == 14) {
        FilterData8 *data = filter->data;
        if (filter->callback)
            gs_chat_0045d238(chat, 30, filter->callback, params, filter->param, filter->ID, NULL, 0x18);
        for (i = 0; i < data->num; i++)
            func_004CA1E8(data->names[i]);
        func_004CA1E8(data->names);
    } else if (filter->type == 15) {
        FilterData3 *data = filter->data;
        if (filter->callback)
            gs_chat_0045d238(chat, 27, filter->callback, params, filter->param, filter->ID, NULL, 0x10);
        for (i = 0; i < data->num; i++)
            func_004CA1E8(data->names[i]);
        func_004CA1E8(data->names);
        func_004CA1E8(data->unkC);
    } else if (filter->type == 16) {
        if (filter->callback)
            gs_chat_0045d238(chat, 31, filter->callback, params, filter->param, filter->ID, NULL, 8);
    } else {
        func_003543E8(D_00614DF0, 0x262, D_00614EF8);
    }

    gs_chat_00461838(chat, filter);
}
