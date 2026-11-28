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

s32 func_001F8FA0();                                /* extern */
M2C_UNK func_00398780(s32);                         /* extern */
extern void *D_0055F988;

void func_002125E0(void *arg0) {
    s32 temp_3;

    if ((func_001F8FA0() != 1) && (M2C_FIELD(arg0, s64 *, 0x1378) & (0x8000 << 0x24))) {
        func_00398780(M2C_FIELD(arg0, s32 *, 0x48C));
        M2C_FIELD(arg0, s32 *, 0x12F4) = 0;
        M2C_FIELD(arg0, s64 *, 0x1378) = (s64) (M2C_FIELD(arg0, s64 *, 0x1378) & ((((((0xFFF7 << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) & ((0xBFFFFFFF << 7) | 0x7F));
        temp_3 = M2C_FIELD(D_0055F988, s32 *, 0x14);
        if ((u32) (temp_3 - M2C_FIELD(arg0, s32 *, 0xD70)) < 0xBB9U) {
            M2C_FIELD(arg0, s32 *, 0xD70) = (s32) (temp_3 - 0xBB9);
        }
    }
}
