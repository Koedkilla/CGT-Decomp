typedef struct NetTask {
    char pad0[8];
    void (*unk8)(s32);
    char padC[0xC];
    s32 (*unk18)(struct NetTask *);
} NetTask;

typedef struct NgProfile {
    char pad0[0x10C];
    char name[0x100];
} NgProfile; /* 0x20C bytes */

extern u32 D_00F63B04[];
extern s32 D_00F63B08[];
extern s32 D_00F63B10[];
extern NgProfile *D_003306F0[];
extern s32 D_003306FC[];

s32 func_0015FF00(void);
s32 func_0015FF20(void);
void func_0013C348(void *);
void *func_0013C2F0(s32, u32);
void func_00160120(void *, s32, s32, s32);
s32 func_0015F488(NetTask *arg0);

s32 func_0015F390(NetTask *arg0)
{
    s32 r;
    u32 size;
    NgProfile *p;

    if (func_0015FF00() != 0) {
        return 0;
    }
    r = func_0015FF20();
    D_003306FC[0] = r;
    if (r <= 0) {
        D_00F63B08[0] = r;
        return 1;
    }
    if (D_003306F0[0] != NULL) {
        func_0013C348(D_003306F0[0]);
        D_003306F0[0] = NULL;
    }
    size = D_003306FC[0] * sizeof(NgProfile);
    D_00F63B04[0] = size;
    p = func_0013C2F0(0x40, (size & 0xF) ? (size & ~0xF) + 0x10 : (size & ~0xF));
    D_003306F0[0] = p;
    if (p == NULL) {
        D_00F63B08[0] = -2;
        D_003306FC[0] = 0;
        return 1;
    }
    func_00160120(p, D_003306FC[0], 2, D_00F63B10[0]);
    arg0->unk18 = func_0015F488;
    return 0;
}
