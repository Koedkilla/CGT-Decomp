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

void func_00422718(void *arg0, u32 arg1, u32 arg2, f32 fparg0) {
    f32 *temp_4;
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f1;
    u32 temp_6;

    if ((arg1 != 0) && (arg2 != 0)) {
        temp_6 = M2C_FIELD(arg0, u32 *, 0x18);
        if ((arg1 < (u32) (temp_6 - 1)) && (arg2 < (u32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1)) && (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x5C) + ((arg2 / temp_6) * 0x70)), s32 *, 0x40) & 4) && ((temp_4 = M2C_FIELD(arg0, s32 *, 0xC) + (((arg2 * temp_6) + arg1) * 4), temp_f1 = *temp_4, temp_f12 = temp_f1 + (fparg0 * M2C_FIELD(arg0, f32 *, 0x10C)), *temp_4 = temp_f12, temp_f0 = M2C_FIELD(arg0, f32 *, 0xEC), (temp_f0 < temp_f12)) || (temp_f12 < -temp_f0))) {
            *temp_4 = temp_f1;
        }
    }
}
