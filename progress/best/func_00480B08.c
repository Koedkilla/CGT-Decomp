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

M2C_UNK func_0046E928(s32, s32);                    /* extern */
extern s32 D_0056CB90;

void func_00480B08(void *arg0, s32 arg1) {
    s32 temp_2;

    M2C_FIELD(arg0, s32 *, 0x340) = arg1;
    temp_2 = M2C_FIELD((D_0056CB90 + (arg1 * 4)), s32 *, 0x7C8);
    M2C_FIELD(arg0, s32 *, 0x33C) = temp_2;
    func_0046E928(M2C_FIELD(arg0, s32 *, 0x344), temp_2);
}
