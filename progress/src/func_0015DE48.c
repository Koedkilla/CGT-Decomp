typedef struct NetTask {
    char pad0[8];
    void (*unk8)(s32);
    char padC[0xC];
    s32 (*unk18)(struct NetTask *);
} NetTask;

typedef struct NgArr {
    s32 data;
    s32 count;
    s32 f8;
    s32 used;
} NgArr;

extern s32 D_00F623F8;
extern s32 D_00F62520;
extern s32 D_00F62640;
extern s32 D_00F62644;
extern s32 D_00F62648;
extern s32 D_00F6264C;
extern s32 D_00F62650;
extern s32 D_F62680[];

void func_0015FA78(void);
s32 func_0013C2C0(s32 size);
void func_0013C348(s32 p);
void func_0019C734(s32 dst, s32 src, s32 n);
s32 func_0015FF00(void);
s32 func_0015FF20(void);
void func_0015D450(s32 *);

void func_0015D150(NetTask *arg0) {
    func_0015FA78();
    if (arg0->unk8 != NULL) {
        arg0->unk8(D_00F623F8);
    }
}

s32 func_0015C748(NgArr *a) {
    s32 n;
    s32 p;
    s32 old;

    n = a->count;
    if (n > 0) {
        p = func_0013C2C0(n * 0x258);
        old = a->data;
        if (p < old) {
            func_0019C734(p, old, a->used * 0x258);
            if (a->data != 0) {
                func_0013C348(a->data);
            }
            a->data = p;
            return 1;
        }
        func_0013C348(p);
    }
    return 0;
}

s32 func_0015DE48(void) {
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_00F62520 = func_0015FF20();
    return 1;
}

void func_0015DEB8(void) {
    D_00F62640 = 0;
    D_00F62644 = 0;
    D_00F62648 = 0;
    D_00F6264C = -1;
    D_00F62650 = 0;
    func_0015D450(D_F62680);
}
