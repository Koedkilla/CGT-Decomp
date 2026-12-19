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

M2C_UNK func_004813B0(s32, M2C_UNK);                /* extern */
M2C_UNK func_004819C0(s32, M2C_UNK);                /* extern */
M2C_UNK func_004819D8(s32, M2C_UNK);                /* extern */
extern void *D_00569980;

s32 func_004880B8(s32 arg1, void *arg2, void *arg3) {
    f32 temp_f2;
    f32 var_f2;
    f32 var_f3;
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    u32 temp_3;
    u32 var_3;

    if ((((u64) M2C_FIELD(arg2, u64 *, 0x48) >> 0x23) & 1) == 1) {
        return 0xD;
    }
    var_2 = 8;
    if (M2C_FIELD(arg2, s32 *, 0x38) == 0) {
        if (M2C_FIELD(arg2, u32 *, 0xC) != 0) {
            M2C_FIELD(arg3, f32 *, 8) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0xC) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x10) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x14) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x18) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x1C) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x20) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x24) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x28) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x2C) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x30) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x34) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x38) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x3C) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x40) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x44) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x48) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x4C) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x50) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x54) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x58) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x5C) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x60) = 0.0f;
            M2C_FIELD(arg3, f32 *, 0x64) = 0.0f;
            temp_2 = M2C_FIELD(D_00569980, s32 *, 0x14) - M2C_FIELD(arg2, s32 *, 0x14);
            if (temp_2 >= 0) {
                var_f3 = (f32) temp_2;
            } else {
                var_f3 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
            }
            var_f2 = 1.0f;
            if ((var_f3 >= 0.0f) && (var_f3 < 1000.0f)) {
                temp_f2 = var_f3 * 0.001f;
                temp_3 = M2C_FIELD(arg2, u32 *, 0x10);
                var_f2 = temp_f2 * temp_f2 * (3.0f - (2.0f * temp_f2));
                switch (temp_3) {                   /* switch 1 */
                case 0:                             /* switch 1 */
                    var_f2 = 1.0f;
                    break;
                case 1:                             /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 8) = (f32) (1.0f - var_f2);
                    break;
                case 2:                             /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0xC) = (f32) (1.0f - var_f2);
                    break;
                case 3:                             /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x10) = (f32) (1.0f - var_f2);
                    break;
                case 4:                             /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x14) = (f32) (1.0f - var_f2);
                    break;
                case 5:                             /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x18) = (f32) (1.0f - var_f2);
                    break;
                case 6:                             /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x1C) = (f32) (1.0f - var_f2);
                    break;
                case 7:                             /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x20) = (f32) (1.0f - var_f2);
                    break;
                case 8:                             /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x24) = (f32) (1.0f - var_f2);
                    break;
                case 9:                             /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x28) = (f32) (1.0f - var_f2);
                    break;
                case 10:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x2C) = (f32) (1.0f - var_f2);
                    break;
                case 11:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x30) = (f32) (1.0f - var_f2);
                    break;
                case 12:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x34) = (f32) (1.0f - var_f2);
                    break;
                case 13:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x38) = (f32) (1.0f - var_f2);
                    break;
                case 14:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x3C) = (f32) (1.0f - var_f2);
                    break;
                case 15:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x40) = (f32) (1.0f - var_f2);
                    break;
                case 16:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x44) = (f32) (1.0f - var_f2);
                    break;
                case 17:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x48) = (f32) (1.0f - var_f2);
                    break;
                case 18:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x4C) = (f32) (1.0f - var_f2);
                    break;
                case 19:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x50) = (f32) (1.0f - var_f2);
                    break;
                case 20:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x54) = (f32) (1.0f - var_f2);
                    break;
                case 21:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x58) = (f32) (1.0f - var_f2);
                    break;
                case 22:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x5C) = (f32) (1.0f - var_f2);
                    break;
                case 23:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x60) = (f32) (1.0f - var_f2);
                    break;
                case 24:                            /* switch 1 */
                    M2C_FIELD(arg3, f32 *, 0x64) = (f32) (1.0f - var_f2);
                    break;
                }
            }
            var_3 = M2C_FIELD(arg2, u32 *, 0xC);
            var_2_2 = var_3 < 0x19U;
            if (var_3 == 0) {
                var_3 = M2C_FIELD(arg2, u32 *, 0x10);
                var_f2 = 1.0f;
                var_2_2 = var_3 < 0x19U;
            }
            if (var_2_2 != 0) {
                switch (var_3) {                    /* switch 2 */
                case 1:                             /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 8) = var_f2;
                    break;
                case 2:                             /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0xC) = var_f2;
                    break;
                case 3:                             /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x10) = var_f2;
                    break;
                case 4:                             /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x14) = var_f2;
                    break;
                case 5:                             /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x18) = var_f2;
                    break;
                case 6:                             /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x1C) = var_f2;
                    break;
                case 7:                             /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x20) = var_f2;
                    break;
                case 8:                             /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x24) = var_f2;
                    break;
                case 9:                             /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x28) = var_f2;
                    break;
                case 10:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x2C) = var_f2;
                    break;
                case 11:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x30) = var_f2;
                    break;
                case 12:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x34) = var_f2;
                    break;
                case 13:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x38) = var_f2;
                    break;
                case 14:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x3C) = var_f2;
                    break;
                case 15:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x40) = var_f2;
                    break;
                case 16:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x44) = var_f2;
                    break;
                case 17:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x48) = var_f2;
                    break;
                case 18:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x4C) = var_f2;
                    break;
                case 19:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x50) = var_f2;
                    break;
                case 20:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x54) = var_f2;
                    break;
                case 21:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x58) = var_f2;
                    break;
                case 22:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x5C) = var_f2;
                    break;
                case 23:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x60) = var_f2;
                    break;
                case 24:                            /* switch 2 */
                    M2C_FIELD(arg3, f32 *, 0x64) = var_f2;
                    break;
                }
            }
            var_2 = 9;
            M2C_FIELD(arg3, f32 *, 0) = 1.0f;
            M2C_FIELD(arg3, f32 *, 4) = 1.5f;
            /* Duplicate return node #69. Try simplifying control flow for better match */
            return var_2;
        }
        var_2 = 1;
        if (M2C_FIELD(arg2, u32 *, 0x10) == 8) {
            func_004819C0(arg1, 0x3D4CCCCD);
            func_004819D8(arg1, 0x3E4CCCCD);
            func_004813B0(arg1, 0xAD);
            return 1;
        }
        /* Duplicate return node #69. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
