typedef struct {
    s32 *data;
    s32 unk4;
    s32 unk8;
    s32 count;
    s32 unk10;
} IdList;

extern s32 D_0032DB78[];
extern IdList D_0032DF80[];

void func_0013AF08(IdList *list, s32 *value);
void func_0013AF70(IdList *list, s32 pos, s32 *value);
void func_0013B020(IdList *list, s32 pos);

s32 func_0013ED48(s32 id) {
    IdList *list = &D_0032DF80[D_0032DB78[0]];

    if (list->count > 0 && list->data[list->count - 1] == id) {
        return -1;
    }
    func_0013AF08(list, &id);
    return 1;
}

s32 ovl_netgui_a_func_0013EDB8(s32 after, s32 id, s32 stop) {
    IdList *list = &D_0032DF80[D_0032DB78[0]];
    s32 i;

    for (i = list->count - 1; i >= 0; i--) {
        s32 cur = list->data[i];

        if (cur == after) {
            func_0013AF70(list, i + 1, &id);
            return 1;
        }
        if (cur == id) {
            return -1;
        }
        if (cur == stop) {
            break;
        }
    }
    return 0;
}

s32 func_0013EE40(s32 id, s32 stop) {
    IdList *list = &D_0032DF80[D_0032DB78[0]];
    s32 i;

    for (i = list->count - 1; i >= 0; i--) {
        s32 cur = list->data[i];

        if (cur == id) {
            func_0013B020(list, i);
            return 1;
        }
        if (cur == stop) {
            break;
        }
    }
    return 0;
}

s32 func_0013EEC0(s32 id) {
    IdList *list = &D_0032DF80[D_0032DB78[0]];
    s32 i;

    for (i = list->count - 1; i >= 0; i--) {
        if (list->data[i] == id) {
            return 1;
        }
    }
    return 0;
}
