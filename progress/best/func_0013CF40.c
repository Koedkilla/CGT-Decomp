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

extern M2C_UNK func_0032DB28;

void func_0013CF40(void) {
    M2C_UNK (*temp_5)(void *, M2C_UNK);
    u32 var_3;
    u32 var_3_2;
    u32 var_3_3;
    u32 var_3_4;
    u32 var_3_5;
    void *temp_4;

    temp_5 = *(M2C_UNK (**)(void *, M2C_UNK))0xF57670;
    M2C_FIELD(&func_0032DB28, s32 *, 0x1C) = (s32) M2C_FIELD(&func_0032DB28, s32 *, 0x18);
    if (temp_5 != NULL) {
        temp_5(&func_0032DB28 + 0x18, temp_5);
    } else {
        M2C_FIELD(&func_0032DB28, s32 *, 0x18) = 0;
    }
    temp_4 = &func_0032DB28 + 0x30;
    if (M2C_FIELD(&func_0032DB28, s32 *, 0x18) & 0x1000) {
        var_3 = M2C_FIELD(&func_0032DB28, u32 *, 0x30) + 1;
    } else {
        var_3 = 0;
    }
    M2C_FIELD(&func_0032DB28, u32 *, 0x30) = var_3;
    if (M2C_FIELD(&func_0032DB28, s32 *, 0x18) & 0x4000) {
        var_3_2 = M2C_FIELD(temp_4, u32 *, 4) + 1;
    } else {
        var_3_2 = 0;
    }
    M2C_FIELD(temp_4, u32 *, 4) = var_3_2;
    if (M2C_FIELD(&func_0032DB28, s32 *, 0x18) & 0x8000) {
        var_3_3 = M2C_FIELD(temp_4, u32 *, 8) + 1;
    } else {
        var_3_3 = 0;
    }
    M2C_FIELD(temp_4, u32 *, 8) = var_3_3;
    if (M2C_FIELD(&func_0032DB28, s32 *, 0x18) & 0x2000) {
        var_3_4 = M2C_FIELD(temp_4, u32 *, 0xC) + 1;
    } else {
        var_3_4 = 0;
    }
    M2C_FIELD(temp_4, u32 *, 0xC) = var_3_4;
    if (M2C_FIELD(&func_0032DB28, s32 *, 0x18) & 0x20) {
        var_3_5 = M2C_FIELD(temp_4, u32 *, 0x10) + 1;
    } else {
        var_3_5 = 0;
    }
    M2C_FIELD(temp_4, u32 *, 0x10) = var_3_5;
    if ((u32) M2C_FIELD(&func_0032DB28, u32 *, 0x30) >= 0x14U) {
        M2C_FIELD(&func_0032DB28, s32 *, 0x20) = 0x1000;
        return;
    }
    if ((u32) M2C_FIELD(temp_4, u32 *, 4) < 0x14U) {
        if ((u32) M2C_FIELD(temp_4, u32 *, 8) < 0x14U) {
            if ((u32) M2C_FIELD(temp_4, u32 *, 0xC) < 0x14U) {
                if ((u32) M2C_FIELD(temp_4, u32 *, 0x10) >= 0x14U) {
                    M2C_FIELD(&func_0032DB28, s32 *, 0x20) = 0x20;
                    return;
                }
                M2C_FIELD(&func_0032DB28, s32 *, 0x20) = 0;
                return;
            }
            M2C_FIELD(&func_0032DB28, s32 *, 0x20) = 0x2000;
            return;
        }
        M2C_FIELD(&func_0032DB28, s32 *, 0x20) = 0x8000;
        return;
    }
    M2C_FIELD(&func_0032DB28, s32 *, 0x20) = 0x4000;
}
