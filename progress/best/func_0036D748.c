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

s32 func_0036D980(void *);                          /* extern */
s32 func_005045F8(s32, M2C_UNK, void *);            /* extern */

s32 func_0036D748(void *arg0) {
    s32 temp_2;

    temp_2 = func_005045F8(arg0 + 0x20, 7, M2C_FIELD(arg0, void **, 0));
    if (temp_2 > 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 4) - 1);
        return 0;
    }
    switch (temp_2) {                               /* irregular */
    case 0:
        return ((func_0036D980(arg0) ^ 1) == 0) ? 0x80006004 : 0x80006002;
    case -15:
        return 0x80006003;
    default:
        return 0x80006001;
    }
}
