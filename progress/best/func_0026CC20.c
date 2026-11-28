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

s32 func_003C1AB0(s32, M2C_UNK, M2C_UNK);           /* extern */
s8 func_003C89F8(s32, M2C_UNK);                     /* extern */
M2C_UNK func_003D2CD8(void *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 D_00563EB0;

s32 func_0026CC20(void *arg0, s32 arg1) {
    s32 temp_16;

    if (arg1 == 0x1E) {
        temp_16 = arg0 + 0x40;
        M2C_FIELD(arg0, s32 *, 0x2B8) = func_003C1AB0(temp_16, 0x153359F3, 0);
        M2C_FIELD(arg0, s32 *, 0x2C4) = func_003C1AB0(temp_16, 0x425BDF8F, 0);
        M2C_FIELD(arg0, s32 *, 0x2C0) = func_003C1AB0(temp_16, 0x68F399C6, 0);
        M2C_FIELD(arg0, s32 *, 0x2BC) = func_003C1AB0(temp_16, 0x39E96C59, 0);
        M2C_FIELD(arg0, s8 *, 0x2CC) = func_003C89F8(D_00563EB0, 0x1C1B0618);
        M2C_FIELD(arg0, s8 *, 0x2CD) = func_003C89F8(D_00563EB0, 0x312F58F2);
        M2C_FIELD(arg0, s8 *, 0x2CE) = func_003C89F8(D_00563EB0, 0x8A597B15);
        M2C_FIELD(arg0, f32 *, 0x98) = 0.1f;
    }
    if (arg1 == 0x1D) {
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        M2C_FIELD(arg0, s8 *, 0x7F) = 0;
        func_003D2CD8(arg0, -1, 0);
        return 1;
    }
    if ((u32) (arg1 - 0x17) < 2U) {
        M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    }
    return 0;
}
