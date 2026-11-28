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

M2C_UNK func_004BC7E0(void *);                      /* extern */
M2C_UNK func_004C63D8(M2C_UNK);                     /* extern */
M2C_UNK func_004C71CC(void *, s32, s32);            /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */

s32 func_004BC4E8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2_2;
    s32 var_19;
    u32 temp_2;
    u32 temp_3;
    u32 temp_3_3;
    u32 var_2;
    void *temp_3_2;

    var_19 = 0;
    func_004D5320(M2C_FIELD(arg0, s32 *, 0xC));
    temp_3 = M2C_FIELD(arg0, u32 *, 4);
    if ((u32) (temp_3 + arg3 + 8) < 0xC00U) {
        temp_3_2 = arg0 + (temp_3 + 0x24);
        M2C_FIELD(temp_3_2, s32 *, 0) = arg1;
        if (arg2 != 0) {
            if ((u32) (M2C_FIELD(arg0, u32 *, 4) + arg3) < 0xC00U) {
                M2C_FIELD(temp_3_2, s32 *, 4) = arg3;
                var_19 = 1;
                temp_2 = M2C_FIELD(arg0, u32 *, 4);
                M2C_FIELD(arg0, u32 *, 4) = (u32) (temp_2 + 8);
                func_004C71CC(arg0 + (temp_2 + 0x2C), arg2, arg3);
                temp_2_2 = M2C_FIELD(arg0, u32 *, 4) + arg3;
                var_2 = (temp_2_2 + 4) - (temp_2_2 & 3);
                goto block_5;
            }
        } else {
            M2C_FIELD(temp_3_2, s32 *, 4) = 0;
            var_19 = 1;
            var_2 = M2C_FIELD(arg0, u32 *, 4) + 8;
block_5:
            M2C_FIELD(arg0, u32 *, 4) = var_2;
        }
        if (var_19 == 1) {
            if (arg1 == 4) {
                M2C_FIELD(arg0, s32 *, 0x20) = var_19;
            }
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
        }
    } else {
        func_004C63D8(0x75);
    }
    func_004D5300(M2C_FIELD(arg0, s32 *, 0xC));
    temp_3_3 = M2C_FIELD(arg0, u32 *, 4);
    if ((temp_3_3 >= 0xB80U) || (var_19 == 0) || ((M2C_FIELD(arg0, s32 *, 0x20) == 0) && (temp_3_3 >= 0x7E5U))) {
        func_004BC7E0(arg0);
    }
    return 0;
}
