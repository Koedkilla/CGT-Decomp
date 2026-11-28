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

M2C_UNK func_001259B8(M2C_UNK *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_00125AA8(M2C_UNK *);                   /* extern */
M2C_UNK func_0012CD00(M2C_UNK, s32, s32, M2C_UNK);  /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_0013D828(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0013ECF0();                            /* extern */
M2C_UNK func_0013ED28(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0016CF88(s32, M2C_UNK);                /* extern */
extern s32 D_F60CD0;
extern M2C_UNK func_00325290;
extern M2C_UNK func_0032F178;

void func_00157040(s32 arg0) {
    M2C_UNK sp10;
    M2C_UNK spD0;
    s32 *var_17;
    s32 *var_18;
    s32 temp_16;
    s32 var_16;
    s32 var_16_2;
    s32 var_5;

    func_0013ECF0();
    func_0013ED28(0, 0);
    func_0013D828(*(s32 *)0xF60CC8, arg0, 0);
    if (arg0 >= 0) {
        if (arg0 >= 7) {
            if (arg0 < 0xE) {
                if (M2C_FIELD(&func_0032F178, s32 *, 0x188) != 0) {

                } else {
                    func_0016CF88(M2C_FIELD(&func_00325290, s32 *, 0x2C), 1);
                    func_001259B8(&spD0, M2C_FIELD(&func_00325290, s32 *, 0x2C), 0xB, 0x14, 0x14, 0, 0, 0x55, 0xB4, 0x6F);
                    func_00125AA8(&spD0);
                }
                var_18 = &D_F60CD0;
                var_16 = 3;
                var_5 = D_F60CD0;
loop_11:
                func_001259B8(&spD0, var_5, 0xB, 0, 0xA, 0, 0x10, 6, 0x150, 6);
                var_18 += 4;
                var_16 -= 1;
                func_00125AA8(&spD0);
                if (var_16 >= 0) {
                    var_5 = *var_18;
                    goto loop_11;
                }
            }
        } else {
            func_001259B8(&sp10, M2C_FIELD(&func_00325290, s32 *, 0x2C), 0xB, 0x14, 0xA, 0, 0xA, 0x55, 0xA, 0x6F);
            var_16_2 = 3;
            func_00125AA8(&sp10);
            var_17 = &D_F60CD0;
            do {
                func_001259B8(&sp10, *var_17, 0xB, 0, 1, 0, 0x10, 0x14, 0x150, 0x14);
                var_17 += 4;
                var_16_2 -= 1;
                func_00125AA8(&sp10);
            } while (var_16_2 >= 0);
            temp_16 = func_0013C418(2);
            func_0012CD00(0, temp_16, func_0013C418(3), 0);
        }
    }
}
