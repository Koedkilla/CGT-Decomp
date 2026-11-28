/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_004CA198(M2C_UNK);                         /* extern */
s32 func_00512E88(s32, s32);                        /* extern */
s32 func_00512EB8(M2C_UNK);                         /* extern */
extern s32 D_008324C0;
extern s32 D_008324DC;

s32 func_005124E0(void) {
    s32 temp_2;

    if (D_008324C0 == 0) {
        D_008324C0 = func_00512E88(func_00512EB8(0xC8), D_008324DC) / (s32) D_008324DC;
    }
    temp_2 = func_004CA198(0x120);
    if (temp_2 != 0) {
        func_004C7374(temp_2, 0, 0x120);
    }
    return temp_2;
}
