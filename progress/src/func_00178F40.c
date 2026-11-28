typedef struct NgList {
    u8 pad0[0x98];
    s32 state;              /* 0x98 */
    u8 pad9C[0xB8C - 0x9C];
    s32 unkB8C;
    s32 unkB90;
    s32 unkB94;
    u8 padB98[0xBF0 - 0xB98];
    s32 unkBF0;
    u8 padBF4[0xD0C - 0xBF4];
    s32 unkD0C;
    s32 unkD10;
} NgList;

void func_0016B0F0(void *w, void *field, s32 flag);
void func_0017B808(NgList *w);
void func_0017ABF0(NgList *w);
void func_0017B718(NgList *w);
void func_0017AE98(NgList *w);
s32 func_0017AD60(NgList *w);

/* Widget refresh: tail call with the widget's rect at +0x128. */
void func_00178F40(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

s32 func_001784D0(NgList *w) {
    if (w == NULL) {
        return 0;
    }
    if (w->unkD0C == 0) {
        return 1;
    }
    func_0017B808(w);
    func_0017ABF0(w);
    func_0017B718(w);
    func_0017AE98(w);
    w->state = 2;
    return 1;
}

s32 func_00178470(NgList *w) {
    if (w == NULL) {
        return 0;
    }
    if (w->unkD0C == w->unkBF0) {
        return 0;
    }
    w->unkB94 = 0;
    w->unkB8C = w->unkBF0;
    func_0017B718(w);
    func_0017AE98(w);
    w->state = 2;
    return 1;
}

s32 func_001783E0(NgList *w) {
    if (w == NULL) {
        return 0;
    }
    if (w->unkD10 == 0) {
        func_0017B808(w);
    }
    return func_0017AD60(w);
}
