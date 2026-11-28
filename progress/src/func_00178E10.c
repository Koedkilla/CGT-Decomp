typedef struct {
    u8 pad0[0x98];
    s32 x98;
    u8 pad9C[0xB8C - 0x9C];
    s32 xB8C;
    u8 padB90[0xB94 - 0xB90];
    s32 xB94;
    u8 padB98[0xBF0 - 0xB98];
    s32 xBF0;
    u8 padBF4[0xD0C - 0xBF4];
    s32 xD0C;
} W178DA8;

s32 func_0017B3C8(W178DA8 *w);
void func_0017AE98(W178DA8 *w);
void func_0017ABF0(W178DA8 *w);
void func_0017A410(W178DA8 *w);
void func_0017A1F8(W178DA8 *w, u8 *data);
void func_0017BB38(W178DA8 *w);
void func_0017ADF8(W178DA8 *w);

s32 func_00178E10(W178DA8 *w) {
    if (w == NULL) {
        return 0;
    }
    if (w->xD0C == 0) {
        return 0;
    }
    func_0017B3C8(w);
    func_0017AE98(w);
    w->x98 = 2;
    func_0017ABF0(w);
    func_0017A410(w);
    return 1;
}

s32 func_00178DA8(W178DA8 *w) {
    if (w == NULL) {
        return 0;
    }
    if (w->xBF0 == 0) {
        return 0;
    }
    if (func_0017B3C8(w) != 0) {
        return 1;
    }
    func_0017AE98(w);
    w->x98 = 2;
    func_0017ABF0(w);
    func_0017A410(w);
    return 1;
}

s32 func_001789E0(W178DA8 *w, u8 *data) {
    if (w == NULL || data == NULL) {
        return 0;
    }
    w->xBF0 = 0;
    w->xB8C = 0;
    w->xB94 = 0;
    w->xD0C = 0;
    func_0017A1F8(w, data);
    func_0017BB38(w);
    func_0017ADF8(w);
    if (*data == 0) {
        func_0017AE98(w);
    }
    func_0017A410(w);
    return 1;
}

s32 func_00168ED8(char **p);
void func_00168F48(char **p, s32 c);

/* add a dakuten to the kana at s: ka->ga ... ho->bo, U->VU */
s32 func_00178620(char *s) {
    char *rd = s;
    char *wr = s;
    s32 c = func_00168ED8(&rd);

    switch (c) {
    case 0x304B: case 0x304D: case 0x304F: case 0x3051: case 0x3053:
    case 0x3055: case 0x3057: case 0x3059: case 0x305B: case 0x305D:
    case 0x305F: case 0x3061: case 0x3064: case 0x3066: case 0x3068:
    case 0x306F: case 0x3072: case 0x3075: case 0x3078: case 0x307B:
    case 0x30AB: case 0x30AD: case 0x30AF: case 0x30B1: case 0x30B3:
    case 0x30B5: case 0x30B7: case 0x30B9: case 0x30BB: case 0x30BD:
    case 0x30BF: case 0x30C1: case 0x30C4: case 0x30C6: case 0x30C8:
    case 0x30CF: case 0x30D2: case 0x30D5: case 0x30D8: case 0x30DB:
        c++;
        break;
    case 0x30A6:
        c = 0x30F4;
        break;
    default:
        return -1;
    }
    func_00168F48(&wr, c);
    return 1;
}
