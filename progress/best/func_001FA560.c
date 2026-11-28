/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_002087F8(void *, s32, void *);         /* extern */

void func_001FA560(void *arg0) {
    s32 temp_5;
    s64 temp_4;

    temp_4 = M2C_FIELD(arg0, s64 *, 0x1378);
    if (temp_4 & 0x10000) {
        temp_5 = (0xBFFFFFFF << 0xA) | 0x3FF;
        M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & temp_5);
        M2C_FIELD(arg0, s64 *, 0x1378) = (s64) (temp_4 & 0xFFFEFFFF & 0xFFFDFFFF);
        func_002087F8(arg0, temp_5, arg0);
    }
}
