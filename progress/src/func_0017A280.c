typedef struct NgEdit {
    u8 pad0[0x98];
    s32 unk98;
    u8 pad9C[0xB8C - 0x9C];
    s32 unkB8C;
    u8 padB90[0xBF0 - 0xB90];
    s32 unkBF0;
    s32 unkBF4;
    u8 padBF8[0xCA0 - 0xBF8];
    u32 unkCA0;
} NgEdit;

u32 func_0019CEC8(const char *);
s32 func_0017A470(NgEdit *, s32, const char *, s32, s32);
s32 func_0017A310(NgEdit *, char **);
void func_0017AE98(NgEdit *);

void func_0017A1F8(NgEdit *w, char *str, s32 arg2) {
    s32 len;

    if (str != NULL && func_0017A310(w, &str) != 0) {
        w->unkBF0 = 0;
        w->unkBF4 = 0;
        len = func_0019CEC8(str);
        func_0017A470(w, w->unkB8C, str, (w->unkCA0 < len) ? w->unkCA0 : len, arg2);
        func_0017AE98(w);
        w->unk98 = 2;
    }
}

s32 func_0017A280(NgEdit *w, char *str) {
    s32 len;
    s32 n;

    if (str == NULL) {
        return 0;
    }
    len = func_0019CEC8(str);
    n = (w->unkBF0 + len > w->unkCA0) ? w->unkCA0 - w->unkBF0 : len;
    if (n < len) {
        return 0;
    }
    return func_0017A470(w, w->unkB8C, str, len, 0) ? len : 0;
}
