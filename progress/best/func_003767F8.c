/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_003769A0(void *);                      /* extern */
M2C_UNK func_00376AF0(void *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_00377610(s32);                         /* extern */
M2C_UNK func_00378EB8();                            /* extern */
M2C_UNK func_004BD898(s32);                         /* extern */
extern s32 D_0056240C;

void func_003767F8(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_6;
    s32 temp_6_2;

    func_00378EB8();
    temp_3 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_3 & 0x40) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x3C);
        if (temp_4 != 0) {
            func_004BD898(temp_4);
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        }
    } else if ((temp_3 ^ 1) & 1) {
        if ((D_0056240C & 0x32) == 2) {
            func_003769A0(arg0);
            temp_2 = M2C_FIELD(arg0, s32 *, 0x28);
            temp_6 = M2C_FIELD(arg0, s32 *, 0x2C);
            if (temp_2 != temp_6) {
                func_00376AF0(arg0, 0, temp_6 - temp_2, 1);
            }
        }
        func_00377610(M2C_FIELD(arg0, s32 *, 0x34));
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    } else {
        temp_2_2 = M2C_FIELD(arg0, s32 *, 0x28);
        temp_6_2 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_2_2 != temp_6_2) {
            func_00376AF0(arg0, 0, temp_6_2 - temp_2_2, 1);
        }
    }
    D_0056240C &= 0xFFFFFFDF;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
