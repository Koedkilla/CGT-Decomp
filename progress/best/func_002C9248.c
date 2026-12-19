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

extern M2C_UNK func_002C9230;

s32 func_002C9248(void *arg0, u32 arg1, void *arg2) {
    s32 var_3;
    u32 temp_2;

    temp_2 = (0x8020 << 0x10) | 0x6931;
    var_3 = 0;
    if (arg1 != temp_2) {
        if (temp_2 >= arg1) {
            if (arg1 == ((0x8020 << 0x10) | 0x690C)) {
                M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) | 1);
                if (arg2 != NULL) {
                    M2C_FIELD(arg2, M2C_UNK **, 0x28) = &func_002C9230;
                }
            } else {
                var_3 = 0x16;
            }
        } else {
            var_3 = 0x16;
            if (arg1 != ((0x8020 << 0x10) | 0x6932)) {

            } else {
                goto block_10;
            }
        }
    } else {
block_10:
        if (arg2 != NULL) {
            var_3 = ((M2C_FIELD(arg2, u8 *, 0x11) ^ 2) == 0) ? 0 : 0x6A;
        } else {
            var_3 = 0x6A;
        }
    }
    return var_3;
}
