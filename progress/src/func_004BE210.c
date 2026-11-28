extern s32 D_0057B344[];

void func_004BE0F8(void) {
    D_0057B344[0]++;
}

extern s32 D_0057B35C[];

void func_004BE170(void) {
    u32 colors[2] = { 0xFF00007F, 0xFF00003F };
    *(volatile u64 *)0x120000E0 = colors[D_0057B35C[0] & 1];
    D_0057B35C[0]++;
}

typedef struct {
    s32 unk0;
    u8 pad4[0x24];
    char buf[0x400];
    char *cur;
    s32 unk42C;
    s32 unk430;
    s32 unk434;
    char *file;
    s32 line;
    char *expr;
    s32 unk444;
} AssertInfo;

extern char D_006182C0[];
extern char D_006182D0[];
s32 func_004D7AC8(char *buf, s32 size, const char *fmt, ...);
void func_004BE6A8(AssertInfo *info, char *s);

AssertInfo *func_004BE210(AssertInfo *info, char *expr, char *file, s32 line, s32 arg4) {
    char buf[0x100];

    info->file = file;
    info->line = line;
    info->unk42C = 0;
    info->unk430 = 0;
    info->unk434 = 0;
    info->cur = info->buf;
    info->unk444 = arg4;
    info->expr = expr;
    func_004D7AC8(buf, 0x100, D_006182C0, expr);
    func_004BE6A8(info, buf);
    func_004D7AC8(buf, 0x100, D_006182D0, info->file, info->line);
    func_004BE6A8(info, buf);
    return info;
}

typedef struct Node {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    f32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[0x14];
    s64 unk40;
    u8 pad48[8];
    struct Node *unk50;
    struct Node *unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
} Node;

s64 func_00345808(void);

void func_004BDFC0(Node *n) {
    n->unk4 = 0;
    n->unkC = 0;
    n->unk10 = 0;
    n->unk14 = 0.0f;
    n->unk18 = 0;
    n->unk20 = 0;
    n->unk24 = 0;
    n->unk28 = 0;
    n->unk8 = 0;
    n->unk1C = 0;
    n->unk5C = 0;
    n->unk58 = 0;
    if (n->unk50 != NULL) {
        func_004BDFC0(n->unk50);
    }
    if (n->unk54 != NULL) {
        func_004BDFC0(n->unk54);
    }
    n->unk40 = func_00345808();
    n->unk60 = 0;
}
