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

M2C_UNK func_00253AA0(void *, s32 *, void **, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003C8368(void *);                      /* extern */
extern void *D_0055F988;

void func_00253DD0(void *arg0) {
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f0;
    s32 *var_5;
    s32 temp_3_2;
    s32 var_4;
    s32 var_condition_bit;
    u32 temp_3;
    u32 temp_3_3;
    void **var_6;
    void *temp_2;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x1C);
    var_4 = 0;
    if (temp_3 & 0x8000) {
        var_4 = (temp_3 >> 0x15) & 1;
    }
    if (var_4 != 0) {
        var_5 = arg0 + 0x68;
        var_6 = arg0 + 0x58;
loop_4:
        temp_3_2 = *var_5;
        if (temp_3_2 != 0xFFFFFFFF) {
            if ((u32) (temp_3_2 + 0x9C4) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
                temp_3_3 = M2C_FIELD(arg0, u32 *, 0x8C);
                if (temp_3_3 >= 2U) {
                    temp_3_4 = *var_6;
                    M2C_FIELD(temp_3_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_4, s32 *, 0x1C) & 0xFFFF7FFF);
                } else if (temp_3_3 == 1) {
                    M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
                }
                *var_5 = 0xFFFFFFFF;
                M2C_FIELD(arg0, u32 *, 0x8C) = (u32) (M2C_FIELD(arg0, u32 *, 0x8C) - 1);
                func_00253AA0(arg0, var_5, var_6, 0xFFFFFFFF, 0xFFFF7FFF, 1);
            }
        } else {
            var_5 += 4;
            var_6 += 4;
            if ((u32) var_5 < (u32) (arg0 + 0x74)) {
                goto loop_4;
            }
        }
        temp_f3 = M2C_FIELD(arg0, f32 *, 0x94);
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x90);
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x98) * 3.3333333f * M2C_FIELD(D_0055F988, f32 *, 0xB0);
        if (temp_f2 < temp_f3) {
            var_f0 = temp_f2 + temp_f0;
            var_condition_bit = temp_f3 < var_f0;
        } else {
            var_f0 = temp_f2 - temp_f0;
            var_condition_bit = var_f0 < temp_f3;
        }
        M2C_FIELD(arg0, f32 *, 0x90) = var_f0;
        if (var_condition_bit) {
            M2C_FIELD(arg0, f32 *, 0x90) = temp_f3;
        }
        M2C_FIELD(arg0, f32 *, 0x24) = (f32) -M2C_FIELD(arg0, f32 *, 0x90);
        func_003C8368(arg0);
        if (M2C_FIELD(arg0, u32 *, 0x1C) & 0x02000000) {
            temp_2 = M2C_FIELD(arg0, void **, 0x20);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2, s16 *, 0x10));
        }
        if (M2C_FIELD(arg0, f32 *, 0x90) == M2C_FIELD(arg0, f32 *, 0x2C)) {
            M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) & 0xFFFF7FFF);
        }
    }
}
