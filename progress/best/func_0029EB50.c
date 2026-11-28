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

M2C_UNK func_0029E008(M2C_UNK *);                   /* extern */
M2C_UNK func_0029E068(M2C_UNK *, M2C_UNK **, M2C_UNK, s32 *); /* extern */
s32 func_0029E708(s32, M2C_UNK **, M2C_UNK, s32 *); /* extern */
s32 *func_002C6BD0();                               /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
extern M2C_UNK D_005FBF20;
extern M2C_UNK D_005FBF38;
extern M2C_UNK D_005FBF50;
extern M2C_UNK D_005FBF78;
extern s32 D_00634AC8;
extern s32 D_00634ACC;
extern s32 D_00634AD0;
extern s32 D_00634B08;
extern s32 D_00634B0C;
extern M2C_UNK *D_00634B1C;
extern s32 D_00634B20;

s32 func_0029EB50(s32 arg0) {
    s32 temp_4;
    s32 var_19;
    s32 var_2;

    func_004D5320(D_00634AC8);
    temp_4 = D_00634AD0 + 1;
    D_00634B20 += 1;
    D_00634B1C = &D_005FBF20;
    D_00634AD0 = temp_4;
    if (temp_4 != 1) {
        func_0029E068(&D_005FBF38, &D_00634B1C, 1, &D_00634B20);
        D_00634AD0 -= 1;
        goto block_14;
    }
    if (D_00634ACC == 0) {
        func_0029E068(&D_005FBF50, &D_00634B1C, 1, &D_00634B20);
block_14:
        func_004D5300(D_00634AC8);
        var_2 = 0;
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_2;
    }
    if ((D_00634B0C == 0) || (var_19 = 0, (arg0 != 0))) {
        var_19 = func_0029E708(arg0, &D_00634B1C, 1, &D_00634B20);
    }
    D_00634AD0 -= 1;
    func_004D5300(D_00634AC8);
    var_2 = var_19;
    if (var_19 == 0) {
        if (arg0 == 0) {
            var_2 = var_19;
            if (D_00634B0C == 0) {
                goto block_11;
            }
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return var_2;
        }
block_11:
        if (D_00634B08 != 0) {
            func_0029E008(&D_005FBF78);
        }
        *func_002C6BD0() = 0xC;
        return var_19;
    }
    return var_2;
}
