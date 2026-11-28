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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_004CC268(s32, s32);                        /* extern */
extern M2C_UNK D_005697B0;
extern s32 D_00569960;
extern M2C_UNK D_006123C0;
extern M2C_UNK D_006123F8;

s32 gs_chat_0044d478(s32 arg0, void *arg1) {
    M2C_UNK (*temp_2)(s32, void *);
    s32 temp_17;
    s32 var_16;

    if (arg1 == NULL) {
        func_003543E8(&D_006123C0, 0x4D, &D_006123F8);
    }
    var_16 = 0;
    if (D_00569960 > 0) {
loop_4:
        temp_17 = var_16 * 8;
        if (func_004CC268(M2C_FIELD(arg1, s32 *, 0x14), *(temp_17 + &D_005697B0)) == 0) {
            temp_2 = M2C_FIELD((&D_005697B0 + temp_17), M2C_UNK (**)(s32, void *), 4);
            if (temp_2 != NULL) {
                temp_2(arg0, arg1);
            }
            return 1;
        }
        var_16 += 1;
        if (var_16 >= D_00569960) {
            goto block_9;
        }
        goto loop_4;
    }
block_9:
    return 0;
}
