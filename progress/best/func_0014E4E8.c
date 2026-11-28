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

M2C_UNK func_00102A68(s32, M2C_UNK);                /* extern */
s32 func_001FAE48(s32);                             /* extern */

void func_0014E4E8(void *arg0) {
    M2C_UNK var_f20;
    s32 temp_2;
    s32 temp_4;

    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x3E0);
        var_f20 = 0x3F800000;
        if (temp_4 == 0) {

        } else {
            temp_2 = func_001FAE48(temp_4);
            switch (temp_2) {                       /* irregular */
            case 0:
                var_f20 = 0x3EA8F5C3;
                break;
            case 1:
                var_f20 = 0x3F28F5C3;
                break;
            }
        }
        func_00102A68(M2C_FIELD(arg0, s32 *, 0x2C), var_f20);
    }
}
