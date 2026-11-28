/* identical to func_00118888 in SLUS-21045 VN (matched), with its names changed by decompdecomp */
/* identical to func_0019CFF0 in SLUS-21172 CGT PS2 (matched), with its names changed by decompdecomp */
typedef struct { f32 x, y, z, w; } Vec4f __attribute__((aligned(16)));

void func_004C83F8(s32, s32, s32);
Vec4f *func_00360F30(s32, s32);
void func_002F8E68(s32, Vec4f *, s32);
void func_001AA450(s32);
void func_00324760(s32, s32);
void func_003247C0(s32, s32, s32);
void func_00330E88(s32);
void func_004C4AC0(s32, f32, f32);

extern s32 D_0057B76C[];
extern s32 D_0055F980[];
extern s32 D_0055F988[];
extern s32 D_0055F9B0[];
extern s32 D_0055FA04[];

void func_004C84D8(s32 arg0, s32 arg1) {
    func_004C83F8(D_0057B76C[0], arg0, arg1);
}

void func_0019D1A0(s32 arg0) {
    Vec4f v = *func_00360F30(D_0057B76C[0], arg0);
    func_002F8E68(D_0055F980[0], &v, 0);
}

void func_0019D1E8(s32 arg0) {
    func_00324760(D_0055FA04[0], 0);
    func_003247C0(D_0055FA04[0], 0, arg0);
    func_00330E88(D_0055F9B0[0]);
    if (arg0 != 0) {
        func_001AA450(0);
        func_004C4AC0(D_0055F988[0], 1.0f, 5.0f);
    } else {
        func_001AA450(1);
    }
}

void func_0019D278(s32 arg0, s32 arg1) {
    func_00324760(D_0055FA04[0], arg1);
    func_003247C0(D_0055FA04[0], arg1, arg0);
    func_00330E88(D_0055F9B0[0]);
    if (arg0 != 0) {
        func_004C4AC0(D_0055F988[0], 1.0f, 5.0f);
    }
}
