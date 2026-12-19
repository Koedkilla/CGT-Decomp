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

M2C_UNK func_00481980(s32, M2C_UNK);                /* extern */
M2C_UNK func_00481998(s32, M2C_UNK, s32);           /* extern */
extern void *D_00569980;

s32 func_004886B8(void *arg0, s32 arg1, void *arg2, void *arg3) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    s32 temp_6;
    s32 var_2;

    if ((((u64) M2C_FIELD(arg2, u64 *, 0x48) >> 0x23) & 1) == 1) {
        return 0xD;
    }
    var_2 = 8;
    if (M2C_FIELD(arg2, s32 *, 0x38) == 0) {
        temp_6 = M2C_FIELD(arg2, s32 *, 0x28);
        switch (temp_6) {                           /* irregular */
        case 0:
            func_00481998(arg1, 1, temp_6);
            func_00481980(arg1, 0x3F000000);
            return 1;
        case 1:
            M2C_FIELD(arg3, f32 *, 0) = 1.0f;
            M2C_FIELD(arg3, f32 *, 4) = 1.5f;
            M2C_FIELD(arg3, f32 *, 8) = 1.0f;
            M2C_FIELD(arg3, f32 *, 0xC) = 0.0f;
            M2C_FIELD(arg3, M2C_UNK32 *, 0x10) = 0;
            M2C_FIELD(arg3, M2C_UNK32 *, 0x14) = 0;
            M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
block_20:
            var_2 = 0xA;
            /* Duplicate return node #21. Try simplifying control flow for better match */
            return var_2;
        case 2:
            temp_f1 = M2C_FIELD(arg0, f32 *, 0x64) + (M2C_FIELD(D_00569980, f32 *, 0xB0) * 4.0f);
            M2C_FIELD(arg0, f32 *, 0x64) = temp_f1;
            if (temp_f1 > 1.0f) {
                M2C_FIELD(arg0, f32 *, 0x64) = 1.0f;
            }
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x64);
            M2C_FIELD(arg3, f32 *, 0) = 1.0f;
            M2C_FIELD(arg3, f32 *, 4) = 1.5f;
            M2C_FIELD(arg3, M2C_UNK32 *, 0x10) = 0;
            M2C_FIELD(arg3, M2C_UNK32 *, 0x14) = 0;
            temp_f0_2 = temp_f0 * temp_f0 * (3.0f - (2.0f * temp_f0));
            M2C_FIELD(arg3, f32 *, 0xC) = temp_f0_2;
            M2C_FIELD(arg3, f32 *, 8) = (f32) (1.0f - temp_f0_2);
            goto block_20;
        case 3:
            M2C_FIELD(arg3, f32 *, 0) = 1.0f;
            M2C_FIELD(arg3, f32 *, 4) = 1.5f;
            M2C_FIELD(arg3, f32 *, 8) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0xC) = 0.0f;
            M2C_FIELD(arg3, M2C_UNK32 *, 0x10) = 0x3F800000;
block_19:
            M2C_FIELD(arg3, M2C_UNK32 *, 0x14) = 0;
            goto block_20;
        case 4:
            M2C_FIELD(arg3, f32 *, 0) = 1.0f;
            M2C_FIELD(arg3, f32 *, 4) = 1.5f;
            M2C_FIELD(arg3, f32 *, 8) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0xC) = 0.0f;
            M2C_FIELD(arg3, M2C_UNK32 *, 0x10) = 0;
            M2C_FIELD(arg3, M2C_UNK32 *, 0x14) = 0x3F800000;
            goto block_20;
        default:
            M2C_FIELD(arg3, f32 *, 0) = 1.0f;
            M2C_FIELD(arg3, f32 *, 4) = 1.5f;
            M2C_FIELD(arg3, f32 *, 8) = 1.0f;
            M2C_FIELD(arg3, f32 *, 0xC) = 0.0f;
            M2C_FIELD(arg3, M2C_UNK32 *, 0x10) = 0;
            goto block_19;
        }
    } else {
        return var_2;
    }
}
