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

M2C_UNK func_0040F6D8(void *);                      /* extern */
M2C_UNK func_0040F8A8();                            /* extern */

void func_0040FA70(void *arg0) {
    s32 var_17;
    s32 var_2;
    s32 var_3;
    void *var_4;
    void *var_4_2;

    func_0040F8A8();
    var_17 = 0;
    var_4 = arg0;
loop_1:
    if (var_4 != NULL) {
        if ((u32) (M2C_FIELD(var_4, s32 *, 0x10) - 2) >= 2U) {
            var_4 = M2C_FIELD(var_4, void **, 0xF0);
            goto loop_1;
        }
        var_17 = 1;
    }
    var_4_2 = arg0;
    if (var_17 != 0) {
        if (var_4_2 != NULL) {
            var_2 = M2C_FIELD(var_4_2, s32 *, 0x14);
loop_9:
            M2C_FIELD(var_4_2, s32 *, 0x14) = (s32) (var_2 | 0x400);
            var_4_2 = M2C_FIELD(var_4_2, void **, 0xF0);
            if (var_4_2 != NULL) {
                var_2 = M2C_FIELD(var_4_2, s32 *, 0x14);
                goto loop_9;
            }
        }
        func_0040F6D8(arg0);
    } else if (var_4_2 != NULL) {
        var_3 = M2C_FIELD(var_4_2, s32 *, 0x14);
loop_15:
        M2C_FIELD(var_4_2, s32 *, 0x14) = (s32) (var_3 & 0xFFFFFBFF);
        var_4_2 = M2C_FIELD(var_4_2, void **, 0xF0);
        if (var_4_2 != NULL) {
            var_3 = M2C_FIELD(var_4_2, s32 *, 0x14);
            goto loop_15;
        }
    }
}
