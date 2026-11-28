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
extern void *D_0055F988;

s32 func_001A4D10(s32 arg0) {
    s32 temp_4;
    s64 *temp_2_2;
    u32 temp_3;
    u32 temp_5;
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_4 = M2C_FIELD(temp_2, s32 *, 0);
        if (temp_4 == 1) {
            temp_2_2 = M2C_FIELD(temp_2, s64 **, 0xED0);
            if ((temp_2_2 != NULL) && ((((s64) (*temp_2_2 * 4) >> 0x20) & 1) == temp_4)) {
                temp_5 = M2C_FIELD(temp_2, u32 *, 0xEA0);
                temp_3 = M2C_FIELD(D_0055F988, u32 *, 0x14);
                return (temp_3 >= temp_5) ? 0 : (temp_5 - temp_3);
            }
        }
    }
    return 0xFFFFFFFF;
}
