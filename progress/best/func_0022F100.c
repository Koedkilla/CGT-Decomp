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

M2C_UNK func_0022C6C0(M2C_UNK);                     /* extern */

void func_0022F100(void *arg0, s32 arg1) {
    s32 temp_17;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x458);
    M2C_FIELD(arg0, s32 *, 0x458) = arg1;
    func_0022C6C0(9);
    if (M2C_FIELD(arg0, s32 *, 0x440) != 9) {
        M2C_FIELD(arg0, s32 *, 0x458) = temp_17;
    }
}
