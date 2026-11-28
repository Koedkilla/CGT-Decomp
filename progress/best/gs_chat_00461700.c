/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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
s32 func_004CC268(s32, s8 *);                       /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;
extern M2C_UNK D_00614E90;
extern M2C_UNK D_00614E98;

void *gs_chat_00461700(void *arg0, s8 *arg1) {
    void *var_16;

    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0x185, &D_00614E30);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_00614DF0, 0x187, &D_00614E90);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_00614DF0, 0x188, &D_00614E98);
    }
    var_16 = M2C_FIELD(arg0, void **, 0x814);
    if (var_16 != NULL) {
loop_7:
        if (M2C_FIELD(var_16, s32 *, 0) != 0xC) {
            var_16 = M2C_FIELD(var_16, void **, 0x24);
            goto block_14;
        }
        if (func_004CC268(M2C_FIELD(M2C_FIELD(var_16, void **, 0x1C), s32 *, 8), arg1) != 0) {
            var_16 = M2C_FIELD(var_16, void **, 0x24);
block_14:
            if (var_16 == NULL) {
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return NULL;
            }
            goto loop_7;
        }
        return var_16;
    }
    return NULL;
}
