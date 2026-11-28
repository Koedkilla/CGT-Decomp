typedef struct NetWnd {
    u8 pad0[0x98];
    s32 unk98;               /* 0x98 */
    u8 pad9C[0x504];
    s32 unk5A0;              /* 0x5A0 */
    s32 unk5A4;              /* 0x5A4 */
    s32 unk5A8;              /* 0x5A8 */
    s32 unk5AC;              /* 0x5AC */
    s32 unk5B0;              /* 0x5B0 */
    u8 pad5B4[0x20];
    s32 unk5D4;              /* 0x5D4 */
    u8 pad5D8[0x338];
    void *unk910;            /* 0x910 */
    u8 pad914[0x47C];
    s32 unkD90;              /* 0xD90 */
    u8 padD94[0x49C];
    long unk1230;            /* 0x1230 */
    long unk1238;            /* 0x1238 */
    long unk1240;            /* 0x1240 */
    long unk1248;            /* 0x1248 */
    long unk1250;            /* 0x1250 */
    long unk1258;            /* 0x1258 */
    s32 unk1260;             /* 0x1260 */
} NetWnd;

typedef struct { s32 x; s32 y; } Pt8;

extern u8 func_00332C90[];
typedef void (*NetVFn)();

void func_0016CA68(void *, s32, s32, s32);
void func_0016CB10(void *, s32, s32);
void func_0016CF88(void *, s32);
void func_0016CFD8(void *);
void func_00184CA8(NetWnd *);
void func_001714C0(s32 *, s32);

void func_00184E90(NetWnd *this)
{
    s32 d;

    d = this->unk1260 * 3 / 4;
    func_0016CA68(this->unk910, this->unk5A0 + this->unk5D4 - d, this->unk5A4 + this->unk5D4 - d, d);
    d = this->unk1260 * 6 / 4;
    func_0016CB10(this->unk910, this->unk5AC + d, this->unk5B0 + d);
}

void func_00184F70(NetWnd *this, s32 arg1)
{
    (*(NetVFn *)(func_00332C90 + 0x190))();
    func_0016CF88(this->unk910, arg1);
}

void func_00184FE0(NetWnd *this)
{
    long a;
    long b;

    (*(NetVFn *)(func_00332C90 + 0x19C))();
    a = this->unk1230;
    b = this->unk1238;
    this->unk1250 = a;
    this->unk1258 = b;
    this->unk1240 = a;
    this->unk1248 = b;
    func_00184CA8(this);
    func_0016CFD8(this->unk910);
    this->unk98 = 2;
}

void func_00185120(NetWnd *this, s32 arg1, Pt8 pt)
{
    func_001714C0(&this->unkD90, 1);
}
