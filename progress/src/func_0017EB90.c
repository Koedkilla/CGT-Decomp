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

typedef struct NgQuery {
    s32 type;
    s32 ok;
    s32 idx;
} NgQuery;

typedef struct NgObj {
    u8 pad0[0xD24];
    s32 unkD24;
} NgObj;

extern s32 D_003349CC;
void *func_0016B170(s32, s32, s32, s32, s32);
u32 func_0019CEC8(const char *);
s32 func_0017A470(NgEdit *, s32, const char *, s32, s32);
s32 func_0017A310(NgEdit *, char **);
void func_0017AE98(NgEdit *);
void func_00171548(s32, NgObj *, NgQuery *);
extern s32 (*D_00333B28[])(NgObj *, s32, s32, s32);

void *func_0017EB90(s32 a, s32 b, s32 c, s32 d) {
    void *r;

    r = func_0016B170(D_003349CC, a, b, c, d);
    do {
        return r;
    } while (0);
}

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

s32 func_00177E90(NgObj *o, s32 a1, s32 idx, s32 a3, s32 a4) {
    NgQuery q;

    if (idx == 0) {
        return 1;
    }
    q.type = 0x15;
    q.ok = 1;
    q.idx = idx;
    func_00171548(o->unkD24, o, &q);
    if (q.ok == 0) {
        return 0;
    }
    return D_00333B28[idx](o, a1, a3, a4);
}
