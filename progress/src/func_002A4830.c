/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_002998E0(M2C_UNK, M2C_UNK, M2C_UNK *);     /* extern */
extern s32 D_0055CEB0;
extern M2C_UNK D_005FC140;
extern s32 D_00635080;
extern s32 D_00635084;

s32 func_002A4830(s32 arg0) {
    s32 temp_2;

    D_00635080 = arg0;
    temp_2 = func_002998E0(1, 1, &D_005FC140);
    D_0055CEB0 = temp_2;
    if (temp_2 < 0) {
        return -1;
    }
    D_00635084 = -1;
    return 0;
}
