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

s32 func_00384630(void *, s32, s32);                /* extern */
extern s32 D_005627E8;

s32 func_00384490(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 var_5;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x10);
    var_5 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_4 == 1) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x144C);
        if (temp_3 != temp_4) {
            switch (temp_3) {                       /* irregular */
            case 3:
                M2C_FIELD(arg0, s32 *, 0x10) = 0;
                M2C_FIELD(arg0, s32 *, 0x144C) = 0;
                break;
            case 2:
                M2C_FIELD(arg0, s32 *, 0x144C) = 3;
                break;
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x1438) == M2C_FIELD(arg0, s32 *, 0x143C)) {
            M2C_FIELD(arg0, s32 *, 0x144C) = 3;
            var_5 = 0x80003000;
            if (D_005627E8 != 0) {
                var_5 = func_00384630(arg0, M2C_FIELD(arg0, s32 *, 0x1444), M2C_FIELD(arg0, s32 *, 0x1434));
                if (var_5 >= 0) {
                    M2C_FIELD(arg0, s32 *, 0x144C) = 2;
                } else {
                    M2C_FIELD(arg0, s32 *, 0x144C) = 3;
                }
            }
        }
    }
    return var_5;
}
