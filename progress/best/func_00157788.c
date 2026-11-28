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

M2C_UNK func_00158F78(void *);                      /* extern */
s32 func_00158FA0(void *, s32);                     /* extern */
M2C_UNK func_00193C58();                            /* extern */
M2C_UNK func_001AC748();                            /* extern */
M2C_UNK func_00429568();                            /* extern */
M2C_UNK func_00429740(s32, s32 *, M2C_UNK);         /* extern */
extern u8 D_00551F8C;
extern u8 D_00551F8D;
extern s32 D_006285D0;

void func_00157788(void *arg0, s32 arg1) {
    s32 var_3;
    u8 var_16;

    if (M2C_FIELD(((D_00551F8D * 0x7C) + D_006285D0), s32 *, 0x38) & 2) {
        if (arg1 == 0) {
            func_00429740(D_006285D0, &D_006285D0, 0x7C);
            func_00429568();
            func_001AC748();
            var_16 = D_00551F8C;
            if (var_16 != -1U) {
loop_6:
                var_3 = 0;
                if ((s32) var_16 >= 0) {
                    if (((s32) var_16 >= M2C_FIELD(arg0, s32 *, 8)) || ((!(M2C_FIELD(((var_16 * 0x7C) + D_006285D0), s32 *, 0x38) & 2) ? 0 : 1) == 0)) {
                        var_3 = 0;
                    } else {
                        var_3 = 1;
                        if (var_16 == D_00551F8D) {
                            var_3 = 0;
                            if (func_00158FA0(arg0, D_006285D0) != 0) {
                                var_3 = 1;
                            }
                        }
                    }
                }
                if (var_3 == 0) {
                    var_16 += 1;
                    if ((s32) var_16 >= M2C_FIELD(arg0, s32 *, 8)) {
                        func_00158F78(arg0);
                        var_16 = D_00551F8C;
                    }
                    goto loop_6;
                }
            }
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) var_16;
            func_00193C58();
        }
        M2C_FIELD(arg0, s32 *, 0x220) = 0;
        M2C_FIELD(arg0, s32 *, 0x118) = 0;
    }
}
