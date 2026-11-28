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

M2C_UNK func_002A06C0(s32, s32, u32);               /* extern */
M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
extern M2C_UNK D_005FC040;

void func_0029FEA8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_16_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 var_18;
    s32 var_19;
    s32 var_20;
    u32 temp_16;
    void *var_17;

    var_20 = arg3;
    var_19 = arg2;
    var_18 = arg1;
    var_17 = arg0;
    if ((var_18 < 0) || (var_19 < 0)) {
        func_002A0960(&D_005FC040);
    }
loop_4:
    if (var_18 > 0) {
        if (var_17 == NULL) {
            func_002A0960(&D_005FC040);
        }
        temp_3 = M2C_FIELD(var_17, s32 *, 0xC);
        if (var_18 >= temp_3) {
            var_17 = M2C_FIELD(var_17, void **, 0);
            var_18 -= temp_3;
            goto loop_4;
        }
    }
    if (var_19 > 0) {
        do {
            if (var_17 == NULL) {
                func_002A0960(&D_005FC040);
            }
            temp_4 = var_20;
            temp_16 = M2C_FIELD(var_17, s32 *, 0xC) - var_18;
            temp_5 = M2C_FIELD(var_17, s32 *, 8) + var_18;
            temp_16_2 = (temp_16 >= (u32) var_19) ? var_19 : (s32) temp_16;
            var_18 = 0;
            var_20 += temp_16_2;
            func_002A06C0(temp_4, temp_5, (u32) temp_16_2);
            var_19 -= temp_16_2;
            var_17 = M2C_FIELD(var_17, void **, 0);
        } while (var_19 > 0);
    }
}
