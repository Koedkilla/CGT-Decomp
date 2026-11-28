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

void *func_004BD7E0(M2C_UNK, M2C_UNK);              /* extern */

s32 func_003579C8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_2;

    temp_2 = func_004BD7E0(0x10, 0x4B);
    M2C_FIELD(temp_2, s32 *, 8) = arg3;
    M2C_FIELD(temp_2, void **, 0xC) = (void *) M2C_FIELD(arg0, void **, 0x814);
    M2C_FIELD(arg0, void **, 0x814) = temp_2;
    M2C_FIELD(temp_2, s32 *, 0) = arg1;
    M2C_FIELD(temp_2, s32 *, 4) = arg2;
    return 1;
}
