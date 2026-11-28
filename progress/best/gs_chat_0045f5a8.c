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
s32 func_0044B0C8(s32);                             /* extern */
s32 func_004CC268(s32, s32);                        /* extern */
s32 gs_darray_0044b0d0(s32, s32);                   /* extern */
extern M2C_UNK D_006146D0;
extern M2C_UNK D_006147B0;
extern M2C_UNK D_006147C0;

s32 gs_chat_0045f5a8(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;

    if (arg0 == NULL) {
        func_003543E8(&D_006146D0, 0x13E, &D_006147B0);
    }
    var_16 = 0;
    temp_2 = func_0044B0C8(M2C_FIELD(arg0, s32 *, 0x810));
    if (temp_2 > 0) {
loop_4:
        temp_2_2 = gs_darray_0044b0d0(M2C_FIELD(arg0, s32 *, 0x810), var_16);
        if (temp_2_2 == 0) {
            func_003543E8(&D_006146D0, 0x144, &D_006147C0);
        }
        var_16 += 1;
        if (func_004CC268(temp_2_2, arg1) == 0) {
            return 1;
        }
        if (var_16 < temp_2) {
            goto loop_4;
        }
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
