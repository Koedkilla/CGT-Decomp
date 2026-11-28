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

void func_0017B808(NgList *w);
s32 func_0017AD60(NgList *w);

s32 func_001783E0(NgList *w) {
    if (w == NULL) {
        return 0;
    }
    if (w->unkD10 == 0) {
        func_0017B808(w);
    }
    return func_0017AD60(w);
}
