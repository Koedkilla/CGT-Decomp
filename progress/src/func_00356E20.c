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

s32 func_003565C0(s32, s32);                        /* extern */

s32 func_00356E20(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_17;

    if ((arg1 >= 0) && (arg1 < M2C_FIELD(arg0, s32 *, 0x14))) {
        temp_17 = arg1 * 0x90;
        if (func_003565C0(M2C_FIELD(arg0, s32 *, 0xC) + temp_17, arg2) != 0) {
            M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 0xC)), s32 *, 0x74) = arg3;
            return 1;
        }
    }
    return 0;
}
