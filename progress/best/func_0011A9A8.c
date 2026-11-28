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

M2C_UNK func_0011B0D0(void *);                      /* extern */
M2C_UNK func_001A8090(void *);                      /* extern */
extern M2C_UNK func_00376F30;

void func_0011A9A8(void *arg0, u32 arg1, s32 arg2) {
    s32 var_16;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x10) < arg1) {
        var_16 = ((arg2 != 0) ? arg2 : 0x01000000) - 1;
        do {
            if (var_16 < 0) {
                func_001A8090(&func_00376F30 + 0x310);
                func_0011B0D0(arg0);
            }
            var_16 -= 1;
        } while ((u32) M2C_FIELD(arg0, u32 *, 0x10) < arg1);
    }
}
