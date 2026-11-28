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

M2C_UNK func_001388F8(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_00138918(M2C_UNK *);                       /* extern */
s32 func_0013D0E0();                                /* extern */
s32 func_0013D108();                                /* extern */
M2C_UNK func_00158950(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0015C970();                            /* extern */
M2C_UNK func_0015C9A0(void *);                      /* extern */
M2C_UNK func_0015DA40(void *);                      /* extern */
extern M2C_UNK D_F57AB8;
extern M2C_UNK func_0013F2B8;
extern M2C_UNK func_0015C9B0;
extern M2C_UNK func_0015C9D8;
extern M2C_UNK func_0015CB70;
extern M2C_UNK func_0032DB28;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_0032F178;

s32 func_0013F328(void) {
    s32 var_2;
    void *temp_16;

    var_2 = 0;
    if (func_0013D0E0() & M2C_FIELD(&func_0032DB28, s32 *, 0x24)) {
        var_2 = 0;
        if (!(func_0013D108() & M2C_FIELD(&func_0032DB28, s32 *, 0x24))) {
            func_00158950(0xA, 0xA);
            temp_16 = &func_0032F178 + 0x248;
            func_0015C970();
            func_0015DA40(temp_16);
            func_0015C9A0(temp_16);
            func_001388F8(&D_F57AB8, 1, &func_0015C9B0, &func_0015C9D8, &func_0015CB70);
            M2C_FIELD(&D_F57AB8, M2C_UNK **, 8) = &func_0013F2B8;
            *(s32 *)0xF57AD8 = func_00138918(&D_F57AB8);
            var_2 = 1;
            M2C_FIELD(&func_0032DE18, s32 *, 0x1EC) = 1;
            *(s32 *)0xF57AAC = 0;
        }
    }
    return var_2;
}
