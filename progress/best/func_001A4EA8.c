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

void *func_003192A0(s32, s32);                      /* extern */

void func_001A4EA8(s32 arg0, s32 arg1) {
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0) == 1)) {
        M2C_FIELD(temp_2, s64 *, 0x1370) = (s64) ((M2C_FIELD(temp_2, s64 *, 0x1370) & ((((((0xFFEF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | ((arg1 & 1) << 0x34));
        M2C_FIELD(temp_2, s64 *, 0x1378) = (s64) ((((M2C_FIELD(temp_2, s64 *, 0x1378) & ~0x2000) | ((arg1 & 1) << 0xD)) & ~0x4000) | ((arg1 == 0) << 0xE));
    }
}
