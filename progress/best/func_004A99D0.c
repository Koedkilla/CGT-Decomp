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

u32 func_004A9C00(void *);                          /* extern */
M2C_UNK func_004C71CC(s32, void *, u32);            /* extern */

u32 func_004A99D0(void *arg0, s32 arg1, u32 *arg2) {
    s32 temp_16;
    u32 temp_18;
    u32 temp_2;
    u32 temp_2_2;

    temp_2 = *arg2;
    if (temp_2 == 0) {
        return 0U;
    }
    temp_2_2 = func_004A9C00(arg0);
    temp_18 = (temp_2_2 < temp_2) ? temp_2_2 : temp_2;
    if ((u32) M2C_FIELD(arg0, u32 *, 0xA02C) >= (u32) M2C_FIELD(arg0, u32 *, 0xA028)) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0xA028) < (u32) M2C_FIELD(arg0, u32 *, 0xA02C)) {
            if (temp_18 < (u32) (0x5000 - M2C_FIELD(arg0, u32 *, 0xA02C))) {
                goto block_5;
            }
            temp_16 = temp_18 - 0x5000;
            func_004C71CC(arg1, arg0 + M2C_FIELD(arg0, u32 *, 0xA02C), 0x5000 - M2C_FIELD(arg0, u32 *, 0xA02C));
            func_004C71CC((arg1 + 0x5000) - M2C_FIELD(arg0, u32 *, 0xA02C), arg0, temp_16 + M2C_FIELD(arg0, u32 *, 0xA02C));
            M2C_FIELD(arg0, u32 *, 0xA02C) = (u32) (temp_16 + M2C_FIELD(arg0, u32 *, 0xA02C));
        }
    } else {
block_5:
        func_004C71CC(arg1, arg0 + M2C_FIELD(arg0, u32 *, 0xA02C), temp_18);
        M2C_FIELD(arg0, u32 *, 0xA02C) = (u32) (M2C_FIELD(arg0, u32 *, 0xA02C) + temp_18);
    }
    return temp_18;
}
