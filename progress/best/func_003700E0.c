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

s32 func_00345260(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_003452D8(s32);                             /* extern */
s32 func_004BD800(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_00561654;
extern s32 D_005623B4;
extern s32 D_005623B8;
extern s32 D_005623BC;

s32 func_003700E0(void *arg0) {
    s32 temp_2;

    D_005623B8 = 0;
    D_005623BC = 0;
    if ((func_00345260(D_00561654, 0xE, 1, 0) != 0) && (func_003452D8(D_00561654) != 0)) {
        temp_2 = func_004BD800(0x6D440, 0x84);
        M2C_FIELD(arg0, s32 *, 0xC) = temp_2;
        if (temp_2 != 0) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((temp_2 + 0x3F) & 0xFFFFFFC0);
            D_005623B4 = 0;
            return 0;
        }
    }
    return 0x80003004;
}
