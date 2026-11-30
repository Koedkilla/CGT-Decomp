typedef struct {
    s32 unk0;
    s32 unk4;
    void (*unk8)(void);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} NgPageDesc;

typedef struct {
    s32 unk0[3];
    char name[0x100];
    char key[0x100];
} NgServer;

extern NgServer *D_003306F0[];
extern s32 D_003306F4[];
extern s32 D_003306F8[];
extern s32 D_003306FC[];
extern s32 D_00330750[];
extern s32 D_00330758[];
extern s32 D_00325084[];
extern char D_0037C4C0[];
extern char D_0032FFC0[];

char *func_0013C418(s32 id);
s32 func_001A7FD8(char *buf, s32 size, const char *fmt, ...);
void func_001350C8(s32 a, s32 b, s32 c, char *msg, void (*cb)(s32), s32 d);
s32 func_0019CC64(char *a, char *b);
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_0015C810(void);
void func_0015C838(void);
void func_0015C964(void);
void func_00165F80(void);
void func_00166A20(s32 sel);

void func_00165DD0(void) {
    char buf[0x258];
    NgPageDesc desc;
    s32 i;
    s32 msg;

    if (D_00330750[0] != 1) {
        if (D_003306F8[0] == 10 && D_003306F4[0] == 10) {
            msg = 0x55;
            goto fail;
        }
        if (D_00330750[0] == 0 && D_003306F8[0] >= 30) {
            msg = 0x57;
            goto fail;
        }
        if (D_003306F8[0] == 30 && D_003306F4[0] == 10) {
            msg = 0x57;
            goto fail;
        }
        if (D_003306F4[0] >= 10) {
            msg = 0x59;
            goto fail;
        }
    }
    func_001A7FD8(buf, sizeof(buf), D_0037C4C0, D_0032FFC0, D_0032FFC0 + 0x100);
    for (i = 0; i < D_003306FC[0]; i++) {
        if (func_0019CC64(D_003306F0[0][i].key, buf) == 0) {
            D_00330758[0] = 1;
            break;
        }
    }
    if (D_00330758[0] == 0 && D_003306FC[0] >= 30) {
        msg = 0x7B;
fail:
        func_001350C8(2, 500, 250, func_0013C418(msg), func_00166A20, D_00325084[0]);
        return;
    }
    func_001388F8(&desc, 1, func_0015C810, func_0015C838, (void (*)(void))((char *)func_0015C964 + 4));
    desc.unk8 = func_00165F80;
    func_00138918(&desc);
}
