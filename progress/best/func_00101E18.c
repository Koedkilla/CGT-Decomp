typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    u8 unk10[0x230];
    s32 unk240;
    u8 pad244[0xC];
    f32 mat250[4][4];
    f32 mat290[4][4];
    u8 pad2D0[0x10];
    f32 unk2E0;
    f32 unk2E4;
    f32 unk2E8;
    f32 unk2EC;
    f32 unk2F0;
    s32 unk2F4;
    u8 pad2F8[8];
} NgTextState;

extern NgTextState D_009E8150;
extern u8 D_009E8450[];
extern u8 D_009E8470[];
extern char D_00374E40[];
extern char D_00374E58[];
extern s32 D_0037FF30[2];
extern void *D_0037FF34[2];
extern void *D_0037FF38[2];
extern void *D_0037FF3C[2];
extern u32 D_0037FF88[2];
s32 D_00623788;
s32 D_00623934;
s32 D_00623984;
s32 D_00623784;

void func_0019C8DC(void *dst, s32 c, u32 n);
void func_0011CB40(s32 a, void *b);
u32 func_00125090(u32 n);
s32 func_001250A0(u32 n, void *buf);
void func_001230F0(s32 h, s32 a, s32 b, s32 c);
s32 func_00125180(s32 h, s32 a);
void func_00125458(s32 h, s32 (*cb)());
void func_0011D540(f32 m[4][4]);
void func_0011D248(f32 d[4][4], f32 a[4][4], f32 b[4][4]);
void func_001A5860(s32 a);
void func_00118E20(s32 a, s32 b, s32 c, s32 d);
void func_001193E8(u32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_00102350(s32 a);
void func_001A8090(const char *fmt, ...);
s32 func_00102D40();

void func_00101E18(s32 arg0, s32 arg1, s32 arg2)
{
    f32 m[4][4];
    u32 per;
    u32 n;

    D_00623788 = arg1;
    D_0037FF30[0] = arg2;
    func_0019C8DC(&D_009E8150, 0, 0x300);
    D_0037FF38[0] = (void *)0x70000000;
    D_0037FF34[0] = D_009E8450;
    D_0037FF3C[0] = (void *)0x70000200;
    func_0019C8DC(D_009E8450, 0, 0x20);
    func_0019C8DC(D_0037FF38[0], 0, 0x4000);
    func_0011CB40(D_00623934, D_0037FF38[0]);
    per = func_00125090(2) - func_00125090(1);
    n = (0x400 - (func_00125090(1) - per)) / per;
    D_009E8150.unk240 = func_001250A0(n, D_009E8470);
    if (func_00125090(n) > 0x400) {
        func_001A8090(D_00374E40);
        return;
    }
    func_001230F0(D_009E8150.unk240, 0x8C100, 0x1000, 0x8C000);
    if (func_00125180(D_009E8150.unk240, arg0) != 0) {
        func_001A8090(D_00374E58);
        return;
    }
    func_00125458(D_009E8150.unk240, func_00102D40);
    D_009E8150.unk2E0 = 255.0f;
    D_009E8150.unk2E4 = 255.0f;
    D_009E8150.unk2E8 = 255.0f;
    D_009E8150.unk2EC = 255.0f;
    D_009E8150.unk2F0 = 2.0f;
    func_0011D540(D_009E8150.mat250);
    func_0011D540(m);
    m[1][1] = 0.5f;
    func_0011D248(D_009E8150.mat250, m, D_009E8150.mat250);
    D_009E8150.mat250[3][0] = 1728.0f;
    D_009E8150.mat250[3][1] = 1936.0f;
    func_0011D540(D_009E8150.mat290);
    D_00623984 = D_009E8150.unk240;
    func_001A5860(0);
    D_0037FF88[0] = ((u32)D_009E8150.unk10 & 0x0FFFFFFF) | 0x20000000;
    func_00118E20(0, 1, 2, 1);
    func_001193E8(D_0037FF88[0], 0, 0x280, 0xE0, 0, 0x31, 1);
    D_009E8150.unk4 = 0;
    func_00102350(0);
    D_00623784 = 0;
}
