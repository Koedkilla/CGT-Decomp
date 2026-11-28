/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0011B748(void *);                      /* extern */
M2C_UNK func_001F0068(void *, s32, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern void *D_0055F988;
extern void *D_0055F9CC;
extern u32 D_006233A8;
extern u32 D_006233AC;

void func_0011B888(void *arg0, s32 arg1) {
    s32 sp20;
    s32 sp24;
    s32 temp_3;
    s32 temp_6;
    s32 var_17;
    u32 temp_2_2;
    void *temp_2;
    void *temp_3_2;
    void *temp_3_3;

    var_17 = 0;
    if (((s64) (M2C_FIELD(arg0, s64 *, 0xFB8) << 0x1F) >> 0x20) & 1) {
        switch (arg1) {                             /* irregular */
        case 1:
            var_17 = 0xF54;
            break;
        case 3:
            temp_3 = M2C_FIELD(arg0, s32 *, 0x458);
            if (temp_3 != arg1) {
                if (temp_3 != 0xA) {
                    var_17 = 0x6C4;
                } else {
                    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
                    M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x13C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x138));
                }
            } else if (M2C_FIELD(arg0, s32 *, 0xF90) != temp_3) {
                temp_2_2 = M2C_FIELD(D_0055F988, u32 *, 0x14);
                if ((u32) (D_006233A8 + 0xFA0) < temp_2_2) {
                    D_006233A8 = temp_2_2;
                    var_17 = 0x76E;
                }
            }
            break;
        case 2:
            var_17 = 0x535;
            break;
        }
        if ((var_17 != 0) && ((D_006233AC == 0) || ((u32) (D_006233AC + 0x9C4) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)))) {
            temp_6 = M2C_FIELD(arg0, s32 *, 0x40);
            temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            sp20 = temp_6;
            if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32 *, s32), 0x1F4)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0x1F0), &sp20, temp_6) == 1) {
                temp_3_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                sp24 = M2C_FIELD(arg0, s32 *, 0x40);
                M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32 *, void *), 0x1DC)(D_0055F9CC + M2C_FIELD(temp_3_3, s16 *, 0x1D8), &sp24, D_0055F9CC);
            }
            func_001F0068(arg0, var_17, (0 == 0) ? var_17 : 0, 0, 1, 0, 0, 0, 0, 1, 0xF, 0);
            D_006233AC = M2C_FIELD(D_0055F988, u32 *, 0x14);
        }
    }
    func_0011B748(arg0);
}
