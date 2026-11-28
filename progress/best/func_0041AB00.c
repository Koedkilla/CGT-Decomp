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

M2C_UNK func_004C7278(s32, void *, s32, M2C_UNK);   /* extern */

void func_0041AB00(void *arg0, void *arg1, s32 arg2) {
    u32 temp_5;
    void *temp_4;
    void *var_2;

    temp_5 = M2C_FIELD(arg0, u32 *, 4);
    if (temp_5 < (u32) M2C_FIELD(arg0, u32 *, 8)) {
        if ((!(M2C_FIELD(arg1, u16 *, 0x182) & 0x780) ? 0 : 1) != 1) {
            temp_4 = M2C_FIELD(arg0, void **, 0xC);
            func_004C7278(temp_4 + 8, temp_4, temp_5 * 8, 1);
            var_2 = M2C_FIELD(arg0, void **, 0xC);
        } else {
            var_2 = M2C_FIELD(arg0, void **, 0xC) + (temp_5 * 8);
        }
        M2C_FIELD(var_2, s32 *, 0) = arg2;
        M2C_FIELD(var_2, void **, 4) = arg1;
        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
    }
}
