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

M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32, M2C_UNK);                /* extern */
s32 func_004D8BC0(M2C_UNK *, M2C_UNK, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK, M2C_UNK, s32); /* extern */
extern void *D_0057D650;
extern s32 D_0057D658;
extern M2C_UNK D_0061A720;
extern M2C_UNK D_007FBFC0;

s32 func_004E0FC0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 var_2;

    var_2 = 0x8000000A;
    if (D_0057D658 != -1) {
        func_004D5320(D_0057D658, -1);
        M2C_FIELD(D_0057D650, s8 *, 0x10) = (s8) (arg1 & 0xFF);
        M2C_FIELD(D_0057D650, s32 *, 0xC) = arg0;
        M2C_FIELD(D_0057D650, s8 *, 0x11) = (s8) (arg2 & 0xFF);
        if (func_004D8BC0(&D_007FBFC0, 0xD, 0, D_0057D650, 0x20, D_0057D650, 0x20, 0, 0) == 0) {
            temp_16 = M2C_FIELD(D_0057D650, s32 *, 0);
            func_004D5300(D_0057D658);
            return temp_16;
        }
        func_004C8D88(&D_0061A720);
        func_004D5300(D_0057D658);
        var_2 = 0x80000000;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
