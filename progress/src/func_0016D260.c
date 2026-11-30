typedef struct NgWinEv {
    s32 type;
} NgWinEv;

typedef struct NgWinFuncs {
    u8 pad0[0xE0];
    void (*unkE0)(void *w);
} NgWinFuncs;

typedef struct NgWindow {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ u8 padC[0x4C - 0xC];
    /* 0x04C */ NgWinFuncs *funcs;
    /* 0x050 */ u8 pad50[0x98 - 0x50];
    /* 0x098 */ s32 unk98;
    /* 0x09C */ s32 unk9C;
    /* 0x0A0 */ s32 unkA0;
    /* 0x0A4 */ u8 padA4[0xC8 - 0xA4];
    /* 0x0C8 */ s32 unkC8;
    /* 0x0CC */ u8 padCC[0xD0 - 0xCC];
    /* 0x0D0 */ u8 packets[2][0x200];
    /* 0x4D0 */ u8 pad4D0[0x4EC - 0x4D0];
    /* 0x4EC */ s32 cur;
    /* 0x4F0 */ u8 pad4F0[0x560 - 0x4F0];
    /* 0x560 */ s32 unk560;
    /* 0x564 */ s32 unk564;
    /* 0x568 */ s32 unk568;
    /* 0x56C */ s32 unk56C;
    /* 0x570 */ s32 unk570;
    /* 0x574 */ u8 pad574[0x5A0 - 0x574];
    /* 0x5A0 */ s32 unk5A0;
    /* 0x5A4 */ s32 unk5A4;
    /* 0x5A8 */ u8 pad5A8[0x5B4 - 0x5A8];
    /* 0x5B4 */ s32 unk5B4;
    /* 0x5B8 */ u8 pad5B8[0x5E0 - 0x5B8];
    /* 0x5E0 */ s32 unk5E0;
    /* 0x5E4 */ s32 unk5E4;
    /* 0x5E8 */ void (*unk5E8)(struct NgWindow *w, s32 a, s32 b, s32 c, s32 d, s32 e);
} NgWindow;

typedef struct Node20 {
    long unk0;
    s32 unk8;
    s32 unkC;
    long unk10;
    s32 unk18;
    s32 unk1C;
} Node20;

extern char D_0037C9A0[];

Node20 *func_0013C380(s32 size);
void func_001A8090(char *msg);
void func_00171548(s32 h, NgWindow *w, NgWinEv *ev);
void *func_0016CE98(NgWindow *w);
void func_0016EFD0(void *obj, s32 h);
void func_001714F0(s32 *p, s32 n);
void func_0016B380(s32 a, s32 b);
void func_00193AE0(u8 *packet);

Node20 *func_00171E70(s32 arg0, long arg1, s32 arg2, long arg3, s32 arg4) {
    Node20 *n = func_0013C380(sizeof(Node20));

    if (n == NULL) {
        func_001A8090(D_0037C9A0);
        return NULL;
    }
    n->unk1C = arg0;
    n->unk0 = arg1;
    n->unkC = arg2;
    n->unk10 = arg3;
    n->unk18 = arg4;
    n->unk8 = 0;
    return n;
}

void func_0016D260(NgWindow *w, s32 unused, volatile s32 x, volatile s32 y) {
    NgWinEv ev;

    if (w->unk568 != 0) {
        ev.type = 0;
        func_00171548(w->unk568, w, &ev);
    }
}

void func_0016D410(NgWindow *w, s32 arg1) {
    NgWinEv ev;

    if (w->unkC8 != 0) {
        func_0016EFD0(func_0016CE98(w), w->unkC8);
    }
    if (w->unk560 != 0) {
        func_0016EFD0(func_0016CE98(w), w->unk560);
    }
    if (w->unk56C != 0) {
        ev.type = 1;
        func_00171548(w->unk56C, w, &ev);
    }
    func_001714F0(&w->unk568, 0xE);
    if (w->unk8 != 0) {
        func_0016B380(w->unk0, arg1);
    }
}

void func_0016D4B8(NgWindow *w) {
    NgWinEv ev;

    if (w->unk98 != 0) {
        if (w->funcs->unkE0 != NULL) {
            w->funcs->unkE0(w);
        }
    }
    if (w->unk570 != 0) {
        ev.type = 2;
        func_00171548(w->unk570, w, &ev);
    }
    if (w->unk5B4 != 0) {
        func_00193AE0(w->packets[w->cur]);
    }
    if (w->unk5E8 != NULL) {
        w->unk5E8(w, w->unk5A0, w->unk5A4, w->unk5E4, w->unk5E0, 0);
    }
    w->cur ^= 1;
    w->unkA0 = w->unk9C;
}
