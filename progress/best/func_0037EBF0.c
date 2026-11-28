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

M2C_UNK func_0043C890(s32, s32, M2C_UNK);           /* extern */
s32 func_004C76FC(s32, s32);                        /* extern */
s32 func_004C7960(s32);                             /* extern */

void func_0037EBF0(void *arg0, s32 arg1) {
    s32 var_17;
    u32 var_19;
    void *var_21;

    if (arg1 != 0) {
        var_21 = NULL;
        if (func_004C7960(arg1) != 0) {
            var_19 = 0;
            var_17 = 0;
loop_4:
            if (var_19 < 0x64U) {
                if (func_004C76FC(M2C_FIELD(arg0, s32 *, 0x7B4) + var_17 + 0x24, arg1) != 0) {
                    var_17 += 0xB4;
                    var_19 += 1;
                    goto loop_4;
                }
                var_21 = M2C_FIELD(arg0, s32 *, 0x7B4) + var_17;
            }
            if (var_21 != NULL) {
                func_0043C890(M2C_FIELD(arg0, s32 *, 0x7CC), M2C_FIELD(var_21, s32 *, 0xA8), 1);
            }
        }
    }
}
