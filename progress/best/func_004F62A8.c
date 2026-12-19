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

s32 func_002991D0();                                /* extern */
s32 func_00299240();                                /* extern */
M2C_UNK func_002993B0();                            /* extern */
M2C_UNK func_00299408();                            /* extern */
s32 func_00299448();                                /* extern */
M2C_UNK func_00299660();                            /* extern */
s32 func_00299878();                                /* extern */
M2C_UNK func_0029C038();                            /* extern */
s32 func_0029D718();                                /* extern */
M2C_UNK func_0029D790();                            /* extern */
M2C_UNK func_0029D9B0();                            /* extern */
s32 func_0029E8A0(s32, s32);                        /* extern */
M2C_UNK func_0029EB08();                            /* extern */
M2C_UNK func_0029F3A0();                            /* extern */
s32 func_002A0A30();                                /* extern */
M2C_UNK func_002A0AA0();                            /* extern */
M2C_UNK func_002A0F08();                            /* extern */
s32 func_002A4830(s32);                             /* extern */
M2C_UNK func_002A4888();                            /* extern */
M2C_UNK func_002A4E00();                            /* extern */
s32 func_002C68A0();                                /* extern */
M2C_UNK func_002C6D28();                            /* extern */
s32 func_002C6E80();                                /* extern */
M2C_UNK func_002C6F48();                            /* extern */
M2C_UNK func_002C8DC8(s64);                         /* extern */
M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004D7B10(M2C_UNK *, s32);              /* extern */
s64 func_004DD340();                                /* extern */
s32 func_004F7A30(s32, s32);                        /* extern */
M2C_UNK func_004F9790();                            /* extern */
extern s32 D_0055E774;
extern M2C_UNK D_0055E778;
extern M2C_UNK (*D_0057E0E0)(s32);
extern s32 D_0057E28C;
extern M2C_UNK D_0061C558;
extern M2C_UNK D_0061C580;

s32 func_004F62A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK (**var_16_2)(s32);
    M2C_UNK (*temp_2)(s32);
    M2C_UNK (*var_3)(s32);
    s32 temp_4;
    s32 temp_4_2;
    s32 var_16;

    D_0055E774 = 6;
    func_004C7374(&D_0055E778, 0, 0x200);
    func_0029C038();
    func_004F9790();
    if ((func_00299878() != 0) || (temp_4 = (arg0 + 0x40) & 0xFFFFFFBF, var_16 = -2, (func_0029E8A0(temp_4, arg1 - (temp_4 - arg0)) >= 0))) {
        func_002C8DC8((s64) (func_004DD340() << 0x20) >> 0x20);
        func_0029F3A0();
        var_16 = -2;
        if (func_002991D0() >= 0) {
            if (func_0029D718() >= 0) {
                if (func_002A0A30() >= 0) {
                    var_16 = -2;
                    if (func_002A4830(arg2) >= 0) {
                        func_002A0F08();
                        if (func_002C68A0() >= 0) {
                            func_002A4E00();
                            var_3 = D_0057E0E0;
                            var_16_2 = &D_0057E0E0;
                            if (var_3 != NULL) {
                                do {
                                    temp_4_2 = M2C_FIELD(var_16_2, s32 *, 4);
                                    var_16_2 += 8;
                                    var_3(temp_4_2);
                                    temp_2 = *var_16_2;
                                    var_3 = temp_2;
                                } while (temp_2 != NULL);
                            }
                            func_0029D9B0();
                            var_16 = -3;
                            if (func_00299448() >= 0) {
                                var_16 = func_002C6E80();
                                if (var_16 >= 0) {
                                    if (func_00299240() < 0) {
                                        var_16 = -0x16;
                                        goto block_17;
                                    }
                                    var_16 = func_004F7A30(arg3, arg4);
                                    if (var_16 >= 0) {
                                        func_004D7B10(&D_0061C580, D_0057E28C);
                                        return 0;
                                    }
                                    func_004D7B10(&D_0061C558, var_16);
                                    func_002993B0();
block_17:
                                    func_002C6F48();
                                    goto block_18;
                                }
block_18:
                                func_00299660();
                                goto block_19;
                            }
block_19:
                            func_002C6D28();
                            goto block_20;
                        }
block_20:
                        func_002A4888();
                        goto block_21;
                    }
block_21:
                    func_002A0AA0();
                    goto block_22;
                }
block_22:
                func_0029D790();
                goto block_23;
            }
block_23:
            func_00299408();
            goto block_24;
        }
block_24:
        func_0029EB08();
        goto block_25;
    }
block_25:
    return var_16;
}
