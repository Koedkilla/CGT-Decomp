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

s32 func_0036FF90();                                /* extern */
M2C_UNK func_004C8D88(M2C_UNK *, u32);              /* extern */
extern u32 D_005627D4;
extern M2C_UNK D_00606FD0;

s32 func_0037F210(void *arg0) {
    u32 temp_3;

    if ((func_0036FF90() == 1) || (M2C_FIELD(arg0, s32 *, 0x218) == 1)) {
        D_005627D4 = 0;
        return 1;
    }
    func_004C8D88(&D_00606FD0, D_005627D4);
    temp_3 = D_005627D4 + 1;
    D_005627D4 = temp_3;
    if (temp_3 < 4U) {
        return 1;
    }
    D_005627D4 = 0;
    return 0;
}
