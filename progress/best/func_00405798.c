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

extern s32 D_0056756C;
extern s32 D_00567570;

void func_00405798(void *arg0) {
    s64 temp_2;
    s64 temp_4;

    temp_4 = M2C_FIELD(arg0, s64 *, 0x70);
    if (!(temp_4 & 0xC00000)) {
        M2C_FIELD(arg0, s64 *, 0x58) = 0;
        return;
    }
    temp_2 = temp_4 & 0xEFFFFFFF;
    M2C_FIELD(arg0, s64 *, 0x70) = temp_2;
    M2C_FIELD(arg0, s64 *, 0x58) = (s64) (((((s64) (temp_2 << 0xA) >> 0x20) & 3) * 4) | 0x160 | ((s64) D_0056756C << 0x13) | ((s64) D_00567570 << 0x20));
}
