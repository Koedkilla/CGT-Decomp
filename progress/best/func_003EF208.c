/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_002961B8(M2C_UNK *);                   /* extern */
M2C_UNK func_003ED700(void *);                      /* extern */
M2C_UNK func_003EF170(void *);                      /* extern */
M2C_UNK func_003F4E30(void *);                      /* extern */
M2C_UNK func_004D5560(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_004E35F0(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK D_00583D40;
extern M2C_UNK D_007A2D80;

void func_003EF208(void *arg0) {
    s32 var_2;
    u32 var_3;

    func_002961B8(&D_007A2D80);
    func_003EF170(arg0);
    M2C_FIELD(arg0, f32 *, 0x1B8) = 1.005f;
    *(s32 *)0x10009020 = 0;
    *(s32 *)0x10009030 = (s32) &D_00583D40 & 0x0FFFFFFF;
    *(s32 *)0x1000E010 = 2;
    func_004D5560(0, 0x10009020);
    *(s32 *)0x10009000 = 0x145;
    func_004E35F0(0, 0);
    *(s32 *)0x1000E020 = 2;
    M2C_SYNC();
    M2C_FIELD(arg0, s32 *, 0x304) = 0;
    M2C_FIELD(arg0, s64 *, 0x1C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0x3F800000;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0x3F800000;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0x3F800000;
    M2C_FIELD(arg0, s32 *, 0x1D8) = 0x3F800000;
    func_003F4E30(arg0);
    var_3 = 0;
    var_2 = 0 * 4;
    do {
        var_3 += 1;
        M2C_FIELD((arg0 + var_2), s32 *, 0x380) = 1;
        var_2 = var_3 * 4;
    } while (var_3 < 0x100U);
    M2C_FIELD(arg0, s32 *, 0x7DC) = 1;
    M2C_FIELD(arg0, s32 *, 0x7D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x7D4) = 0x3E7;
    M2C_FIELD(arg0, f32 *, 0x1E0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1E8) = 1024.0f;
    M2C_FIELD(arg0, f32 *, 0x1E4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1EC) = 1024.0f;
    func_003ED700(arg0);
    M2C_FIELD(arg0, s32 *, 0x334) = 1;
    M2C_FIELD(arg0, s64 *, 0x9D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x7E4) = 0xFFFFFFFF;
    M2C_FIELD(arg0, s64 *, 0xDF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xDF8) = 0;
}
