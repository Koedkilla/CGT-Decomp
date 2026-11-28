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
M2C_UNK func_0012B890(s32, void *);                 /* extern */
M2C_UNK func_0012CD00(M2C_UNK, s32, s32, M2C_UNK);  /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_0013D828(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0013ED28(M2C_UNK, M2C_UNK);            /* extern */
extern s32 D_F5D978;
extern s32 D_F5D9A0;
extern M2C_UNK func_0037B5F8;

void func_0014A400(s32 arg0) {
    M2C_UNK sp10;
    M2C_UNK spD0;
    s32 *var_17;
    s32 *var_17_2;
    s32 *var_18;
    s32 temp_16;
    s32 temp_4;
    s32 var_16;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_3;

    func_0013ED28(0, 0);
    func_0013D828(*(s32 *)0xF5D970, arg0, 0x18);
    if (arg0 >= 0) {
        if (arg0 >= 7) {
            var_16 = 0;
            if (arg0 < 0xE) {
                var_3 = 0 * 4;
                do {
                    var_16 += 1;
                    func_001259B8(&spD0, *(var_3 + &D_F5D978), 0xB, 0, 0xA, 0, 0x10, 6, 0x150, 6);
                    func_00125AA8(&spD0);
                    var_3 = var_16 * 4;
                } while (var_16 < 2);
            }
        } else {
            var_17 = &D_F5D978;
            var_18 = &D_F5D9A0;
            var_16_2 = 1;
            do {
                temp_4 = *var_17;
                var_17 += 4;
                var_16_2 -= 1;
                func_0012B890(temp_4, &func_0037B5F8 + 0x68);
                *var_18 = 0;
                var_18 += 4;
            } while (var_16_2 >= 0);
            var_17_2 = &D_F5D978;
            var_16_3 = 1;
            do {
                func_001259B8(&sp10, *var_17_2, 0xB, 0, 1, 0, 0x10, 0x14, 0x150, 0x14);
                var_17_2 += 4;
                var_16_3 -= 1;
                func_00125AA8(&sp10);
            } while (var_16_3 >= 0);
            temp_16 = func_0013C418(2);
            func_0012CD00(0, temp_16, func_0013C418(3), 0);
        }
    }
}
