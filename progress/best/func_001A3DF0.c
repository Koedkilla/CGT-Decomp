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

void *func_00317658(s32, s32, M2C_UNK);             /* extern */

void func_001A3DF0(s32 arg0, s32 arg1) {
    void *var_4;

    var_4 = func_00317658(D_0055F9C0, arg0, 1);
    if (var_4 != NULL) {
        do {
            if (M2C_FIELD(M2C_FIELD(var_4, void **, 0x20), s32 *, 0xA8) == 0) {
                M2C_FIELD(var_4, s64 *, 0x1378) = (s64) ((M2C_FIELD(var_4, s64 *, 0x1378) & ((((((0xEFFF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | ((arg1 & 1) << 0x3C));
            }
            var_4 = M2C_FIELD(var_4, void **, 0x14);
        } while (var_4 != NULL);
    }
}
