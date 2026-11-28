/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
extern void *D_00556600;
extern s32 D_006335A0;
extern M2C_UNK func_0018E4C0;

void func_0018E6B8(void *arg0, u32 arg1) {
    s32 temp_3;
    s32 var_4;

    switch (arg1) {
    case 1:
        var_4 = 1;
block_8:
        M2C_FIELD(D_00556600, u32 *, 0x80) = arg1;
        M2C_FIELD(D_00556600, s32 *, 0x78) = var_4;
        M2C_FIELD(D_00556600, M2C_UNK **, 0x7C) = &func_0018E4C0;
        break;
    case 2:
        var_4 = 2;
        goto block_8;
    case 3:
        var_4 = 3;
        goto block_8;
    case 0:
    case 4:
    case 5:
        M2C_FIELD(D_00556600, u32 *, 0x80) = arg1;
        M2C_FIELD(D_00556600, M2C_UNK **, 0x7C) = &func_0018E4C0;
        M2C_FIELD(D_00556600, s32 *, 0x78) = 0;
        break;
    case 6:
        var_4 = 4;
        goto block_8;
    case 9:
    case 10:
        var_4 = 6;
        goto block_8;
    }
    func_003BC678(D_006335A0, 0x0AB8F331, 4);
    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = 0x1C;
    M2C_FIELD(arg0, s32 *, 4) = temp_3;
}
