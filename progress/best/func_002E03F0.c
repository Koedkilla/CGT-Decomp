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

M2C_UNK func_002DFE60(void *, M2C_UNK);             /* extern */

void func_002E03F0(void *arg0, void *arg1) {
    void *temp_2;
    void *var_3;

    temp_2 = M2C_FIELD(arg0, void **, 0x150);
    var_3 = temp_2;
    if (arg1 == temp_2) {
        M2C_FIELD(arg0, void **, 0x150) = (void *) M2C_FIELD(arg1, void **, 0x110);
        if (arg1 != NULL) {
            func_002DFE60(arg1, 3);
        }
    } else {
        if (M2C_FIELD(var_3, void **, 0x110) != arg1) {
            var_3 = M2C_FIELD(var_3, void **, 0x110);
loop_5:
            if (M2C_FIELD(var_3, void **, 0x110) != arg1) {
                var_3 = M2C_FIELD(var_3, void **, 0x110);
                goto loop_5;
            }
        }
        M2C_FIELD(var_3, void **, 0x110) = (void *) M2C_FIELD(arg1, void **, 0x110);
        if (arg1 != NULL) {
            func_002DFE60(arg1, 3);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x14C) = (s32) (M2C_FIELD(arg0, s32 *, 0x14C) - 1);
}
