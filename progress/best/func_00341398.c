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

extern void *D_0055F9C4;

void func_00341398(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_2;

    if (arg1 != 0x64) {
        if (arg1 < 0x65) {
            if (arg1 == 0x63) {
                if (M2C_FIELD(arg0, s32 *, 0xCC) == 0x64) {
                    var_2 = M2C_FIELD(D_0055F9C4, s32 *, 0x1C) + 1;
                    goto block_12;
                }
                /* Duplicate return node #13. Try simplifying control flow for better match */
                M2C_FIELD(arg0, s32 *, 0xCC) = arg1;
                return;
            }
            M2C_FIELD(arg0, s32 *, 0xCC) = arg1;
            return;
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        M2C_FIELD(arg0, s32 *, 0xCC) = arg1;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xCC) != arg1) {
        temp_2 = M2C_FIELD(D_0055F9C4, s32 *, 0x18);
        if (temp_2 != 0) {
            M2C_FIELD(D_0055F9C4, s32 *, 0x18) = (s32) (temp_2 - 1);
        }
        var_2 = M2C_FIELD(D_0055F9C4, s32 *, 0x1C) - 1;
block_12:
        M2C_FIELD(D_0055F9C4, s32 *, 0x1C) = var_2;
    }
    M2C_FIELD(arg0, s32 *, 0xCC) = arg1;
}
