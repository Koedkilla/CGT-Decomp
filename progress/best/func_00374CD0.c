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

s32 func_0036D540(s32);                             /* extern */
s32 func_0036D590(s32);                             /* extern */
s32 func_0036D710(s32, M2C_UNK);                    /* extern */
s32 func_0036D748(s32);                             /* extern */
u32 func_0036D7F0(s32);                             /* extern */
M2C_UNK func_0036D8A0(s32);                         /* extern */
s32 func_0036D950(s32, M2C_UNK);                    /* extern */
s32 func_003700E0(M2C_UNK *);                       /* extern */
s32 func_00370198(M2C_UNK *);                       /* extern */
s32 func_00370600(M2C_UNK *, s32);                  /* extern */
s32 func_004BD858(M2C_UNK);                         /* extern */
M2C_UNK func_004D6148(M2C_UNK);                     /* extern */
extern s32 D_00562354;
extern M2C_UNK D_006468E0;

void func_00374CD0(s32 arg0) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;
    s32 var_17;
    u32 temp_2_2;

    temp_2 = func_0036D540(func_004BD858(0x30));
    D_00562354 = temp_2;
    if ((func_0036D590(temp_2) == 0) && (func_0036D710(D_00562354, 0) == 0) && (func_0036D748(D_00562354) == 0)) {
        var_17 = 1;
        temp_4 = D_00562354;
loop_4:
        temp_2_2 = func_0036D7F0(temp_4);
        var_17 = (temp_2_2 == 0) ? 0 : var_17;
        if ((temp_2_2 >> 0x1F) != 1) {
            func_004D6148(0x186A0);
            if (var_17 != 1) {
                func_0036D8A0(D_00562354);
                if (func_0036D950(D_00562354, 0) == 0) {
                    if (func_003700E0(&D_006468E0) == 0) {
                        if (func_00370198(&D_006468E0) == 0) {
loop_10:
                            temp_16 = func_00370600(&D_006468E0, arg0);
                            func_004D6148(0x186A0);
                            if (temp_16 == 1) {
                                goto loop_10;
                            }
                        }
                    }
                }
            } else {
                goto loop_4;
            }
        }
    }
}
