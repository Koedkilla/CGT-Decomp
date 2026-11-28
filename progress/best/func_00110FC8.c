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

extern u32 D_F413A0;
extern M2C_UNK func_00375EF0;
extern M2C_UNK func_0037FF10;

void func_00110FC8(u32 *arg0, s32 arg1) {
    s32 var_17;
    u32 *var_16;
    u32 *var_18;
    u32 temp_2;

    M2C_FIELD(&D_F413A0, s32 *, 0x30) = 0;
    if (arg1 >= 0xC) {
        M2C_FIELD(M2C_FIELD(&func_0037FF10, void **, 0x9C), M2C_UNK (**)(void *), 0xF4)(&func_00375EF0 + 0x410);
        return;
    }
    var_18 = &D_F413A0;
    if (arg1 > 0) {
        var_16 = arg0;
        var_17 = arg1;
        do {
            if ((u32) *var_16 >= 0xBU) {
                M2C_FIELD(M2C_FIELD(&func_0037FF10, void **, 0x9C), M2C_UNK (**)(void *), 0xF4)(&func_00375EF0 + 0x440);
            }
            temp_2 = *var_16;
            var_17 -= 1;
            var_16 += 4;
            *var_18 = temp_2;
            var_18 += 4;
        } while (var_17 != 0);
    }
    M2C_FIELD(&D_F413A0, s32 *, 0x2C) = arg1;
}
