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

void func_00386898(u64 *arg0) {
    u32 temp_4;
    u64 temp_2;
    u64 temp_3;

    temp_3 = *arg0;
    temp_4 = (temp_3 >> 0x19) & 0xFF & 3;
    if ((temp_4 < 3U) && (temp_3 & 0x200000)) {
        if (temp_4 >= 2U) {
            *arg0 = temp_3 & 0xFFDFFFFF;
        }
        temp_2 = *arg0;
        *arg0 = (temp_2 & 0xF9FFFFFF) | (((((temp_2 >> 0x19) & 0xFF & 3) + 1) & 3) << 0x19);
    }
}
