extern s8 D_0055F920;
extern s32 D_005520AC;
extern s32 D_006521E0;
void *func_003192A0(s32 mgr, s32 id);
s32 func_00320F50(s32 tbl, u32 hash);
s32 func_001F0818(void *p, s32 n);
s32 func_004C5D58(char *buf, s32 fmt, ...);
void func_00385548(s32 h, s32 a, char *buf, s32 b, u32 color);

typedef struct { s32 unk0; s32 unk4; } Pair;

static inline s32 IsLocalTeam(u8 *p) {
    return p[0x11] == D_0055F920;
}

s32 func_00174730(u8 *msg) {
    char buf[0x200];
    Pair *p;
    u8 *a;
    u8 *b;
    s32 fmt;
    s32 n1;

    p = *(Pair **)(msg + 4);
    a = func_003192A0(D_0055F9C0, p->unk4);
    b = func_003192A0(D_0055F9C0, p->unk0);
    if (a != NULL && b != NULL) {
        if (IsLocalTeam(a) && IsLocalTeam(b)) {
            if (!((u8)(*(unsigned long *)(b + 0x1378) >> 50) & 1)) {
                if (p->unk4 != p->unk0) {
                    fmt = func_00320F50(D_005520AC, 0x1A9AE047);
                    n1 = func_001F0818(a, 0);
                    func_004C5D58(buf, fmt, n1, func_001F0818(b, 0));
                    func_00385548(D_006521E0, 0, buf, 3, 0x80FFFFFF);
                }
            }
        }
    }
    return 1;
}
