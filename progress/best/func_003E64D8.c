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

extern u32 D_00563FA8;
extern s32 D_00563FAC;
extern M2C_UNK D_006625B0;

u32 func_003E64D8(void *arg0, u32 arg1) {
    f32 var_f1;
    f32 var_f2;
    s32 temp_2;
    s32 temp_3;
    s8 temp_6;
    u32 temp_2_2;
    u32 temp_7;
    u32 var_5;

    var_5 = arg1;
    temp_7 = M2C_FIELD(arg0, u32 *, 0xD8);
    if (D_00563FAC == 1) {
        var_5 = D_00563FA8;
    }
    temp_2 = var_5 & 0xFF;
    if (var_5 != temp_7) {
        M2C_FIELD(arg0, u32 *, 0xD8) = var_5;
        if (temp_2 >= 0) {
            var_f2 = (f32) temp_2;
        } else {
            var_f2 = 2.0f * (f32) ((var_5 & 1) | ((u32) temp_2 >> 1));
        }
        temp_2_2 = var_5 >> 8;
        temp_3 = temp_2_2 & 0xFF;
        if (temp_3 >= 0) {
            var_f1 = (f32) temp_3;
        } else {
            var_f1 = 2.0f * (f32) ((temp_2_2 & 1) | ((u32) temp_3 >> 1));
        }
        if (((var_5 >> 0x10) & 0xFF) >= 0) {

        }
        temp_6 = M2C_ERROR(/* Read from unset register $f3 */);
        M2C_FIELD(&D_006625B0, s8 *, 0x2F0) = temp_6;
        M2C_FIELD(&D_006625B0, s8 *, 0x2F1) = M2C_BITWISE(s8, var_f2);
        M2C_FIELD(&D_006625B0, s8 *, 0x2F2) = M2C_BITWISE(s8, var_f1);
        M2C_FIELD(&D_006625B0, s8 *, 0x180) = temp_6;
        M2C_FIELD(&D_006625B0, s8 *, 0x181) = M2C_BITWISE(s8, var_f2);
        M2C_FIELD(&D_006625B0, s8 *, 0x182) = M2C_BITWISE(s8, var_f1);
        return temp_7;
    }
    return var_5;
}
