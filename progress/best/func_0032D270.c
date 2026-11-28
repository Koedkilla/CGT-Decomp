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

extern void *D_0055F98C;

void func_0032D270(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;

    if (arg1 != 0) {
        temp_3 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_3 != 0) {
            var_2 = 1;
            if (temp_3 != 3) {
                return;
            }
            /* Duplicate return node #5. Try simplifying control flow for better match */
            M2C_FIELD(arg0, s32 *, 8) = var_2;
            temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((temp_4 + 0x1F4) - (M2C_FIELD(D_0055F98C, s32 *, 0x14) - temp_4));
            return;
        }
        var_2_2 = 1;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        M2C_FIELD(arg0, s32 *, 8) = var_2_2;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
        return;
    }
    temp_3_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_3_2 != 1) {
        var_2_2 = 3;
        if (temp_3_2 != 2) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 8) = var_2_2;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
        return;
    }
    var_2 = 3;
    M2C_FIELD(arg0, s32 *, 8) = var_2;
    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((temp_4 + 0x1F4) - (M2C_FIELD(D_0055F98C, s32 *, 0x14) - temp_4));
}
