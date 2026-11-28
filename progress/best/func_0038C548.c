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

void *func_0038C548(void *arg0, s32 arg1, s32 arg2, u16 *arg3, s32 *arg4) {
    s32 temp_5;
    s32 temp_6;
    u16 temp_2;
    u16 temp_3;
    void *temp_4;

    *arg3 = 0;
    temp_5 = arg1 & 0xFFFF;
    temp_6 = arg2 & 0xFFFF;
    if (M2C_FIELD(arg0, u16 *, 4) != 0) {
loop_2:
        temp_4 = M2C_FIELD(arg0, s32 *, 8) + (*arg3 * 0x2C);
        temp_3 = M2C_FIELD(temp_4, u16 *, 0x22);
        if ((temp_3 == temp_5) && (M2C_FIELD(temp_4, u16 *, 0x24) == temp_6)) {
            *arg4 = 1;
            return temp_4;
        }
        if (temp_3 != temp_6) {
            goto block_12;
        }
        if (M2C_FIELD(temp_4, u16 *, 0x24) != temp_5) {
block_12:
            temp_2 = *arg3 + 1;
            *arg3 = temp_2;
            if ((u32) (temp_2 & 0xFFFF) < (u16) M2C_FIELD(arg0, u16 *, 4)) {
                goto loop_2;
            }
            /* Duplicate return node #15. Try simplifying control flow for better match */
            *arg3 = 0xFFFF;
            return NULL;
        }
        *arg4 = 0;
        return temp_4;
    }
    *arg3 = 0xFFFF;
    return NULL;
}
