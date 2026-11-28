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

s32 func_0012AB38(s32);                             /* extern */
M2C_UNK func_0012AB78(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_001350C8(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32); /* extern */
s32 func_00137200();                                /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
s32 func_0013D0E0();                                /* extern */
s32 func_0013D108();                                /* extern */
s32 func_0013D140();                                /* extern */
s32 func_0013D150();                                /* extern */
M2C_UNK func_0013EC30();                            /* extern */
M2C_UNK func_0013EC70();                            /* extern */
extern M2C_UNK func_0012A6F0;
extern M2C_UNK func_0012A748;
extern M2C_UNK func_00325060;
extern M2C_UNK func_003271F0;
extern M2C_UNK func_0032DB28;

s32 func_0012A820(void) {
    M2C_UNK *var_8;
    M2C_UNK var_4;
    s32 var_7;

    if (func_00137200() == 2) {
        if ((func_0013D0E0() & 0x2000) && !(func_0013D108() & 0x2000)) {
            if (func_0012AB38(M2C_FIELD(&func_003271F0, s32 *, 0x4C)) != 0) {
                func_0013EC30();
            }
        } else if ((func_0013D0E0() & 0x8000) && !(func_0013D108() & 0x8000)) {
            if (func_0012AB38(M2C_FIELD(&func_003271F0, s32 *, 0x44)) != 0) {
                func_0013EC70();
            }
        } else if ((func_0013D0E0() & M2C_FIELD(&func_0032DB28, s32 *, 0x28)) && !(func_0013D108() & M2C_FIELD(&func_0032DB28, s32 *, 0x28))) {
            if (func_0013D150() == 0) {
                var_7 = func_0013C418(0x11);
                var_8 = &func_0012A6F0;
            } else {
                var_4 = 0x10;
                if (func_0013D140() == 0) {
                    var_4 = 0xF;
                }
                var_7 = func_0013C418(var_4);
                var_8 = &func_0012A748;
            }
            func_001350C8(1, 0x1F4, 0xFA, var_7, var_8, M2C_FIELD(&func_00325060, s32 *, 0x24));
        }
    } else if ((func_0013D0E0() & M2C_FIELD(&func_0032DB28, s32 *, 0x28)) && !(func_0013D108() & M2C_FIELD(&func_0032DB28, s32 *, 0x28))) {
        func_0012AB78(0, 0);
    }
    return 1;
}
