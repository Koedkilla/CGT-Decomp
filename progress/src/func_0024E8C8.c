/* identical to func_0027F918 (matched), with its names changed by decompdecomp */
/* identical to func_0027EC90 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x40];
    f32 unk40;
    s32 unk44;
} Sub68;

typedef struct {
    u8 pad0[0x20];
    void *vtbl;      /* 0x20 */
    u8 pad24[0x10];
    void *vtbl2;     /* 0x34 */
    u8 pad38[0x64 - 0x38];
    s32 unk64;       /* 0x64 */
    Sub68 *unk68;    /* 0x68 */
    s32 unk6C;       /* 0x6C */
    s32 unk70;       /* 0x70 */
    s32 unk74;       /* 0x74 */
    s32 unk78;       /* 0x78 */
    s32 unk7C;       /* 0x7C */
    s32 unk80;       /* 0x80 */
} Obj27EC90;

extern char D_005D8A28[];
extern char D_005D8A40[];
extern s32 D_005520AC[];
extern s32 D_005565B8[];

void *func_003CADF0(void *, s32);
void func_003CBA80(Obj27EC90 *);
void func_0027F048(Obj27EC90 *);
char *func_00320F50(s32, s32);
s32 func_001529D0();
s32 func_004C5D58(char *, const char *, ...);
void func_003D7740(s32, char *, s32);
s32 func_00345868();

Obj27EC90 *func_0024E8C8(Obj27EC90 *this) {
    func_003CADF0(this, 0);
    this->vtbl2 = D_005D8A28;
    this->vtbl = D_005D8A40;
    return this;
}

void func_0027ED08(Obj27EC90 *this, s32 a, s32 b, s32 c, s32 d) {
    this->unk6C = a;
    this->unk70 = b;
    this->unk74 = c;
    this->unk68->unk44 = d;
    this->unk7C = 1;
    this->unk68->unk40 = 0.01f;
}

void func_0027EE08(Obj27EC90 *this) {
    func_003CBA80(this);
    if (this->unk78 == 1) {
        func_0027F048(this);
    } else {
        this->unk68->unk40 = 0.01f;
    }
}

void func_0027EEE0(Obj27EC90 *this) {
    char buf[1024];
    s32 idx = this->unk6C;

    if (idx != -1) {
        if (idx == 15) {
            func_004C5D58(buf, func_00320F50(D_005520AC[0], D_005565B8[15]));
        } else {
            char *fmt = func_00320F50(D_005520AC[0], D_005565B8[idx]);
            func_004C5D58(buf, fmt, func_001529D0() + 1);
        }
        func_003D7740(this->unk64, buf, 0);
        this->unk80 = func_00345868();
    }
}
