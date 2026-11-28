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

s8 func_00371540(s32, M2C_UNK *, M2C_UNK);          /* extern */
extern s8 D_005523B8;
extern void *D_005627C8;
extern M2C_UNK func_00180DA8;

s32 func_00181930(void) {
    s8 temp_2;

    temp_2 = func_00371540(M2C_FIELD(D_005627C8, s32 *, 0xB8), &func_00180DA8, 0);
    D_005523B8 = temp_2;
    return (temp_2 & 0xFF) ? 0 : 0x80003000;
}
