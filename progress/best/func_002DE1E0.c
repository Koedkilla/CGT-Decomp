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

M2C_UNK func_002DF040(void *, s32);                 /* extern */
M2C_UNK func_003E6A70(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_003EE220(s32, M2C_UNK, u32);           /* extern */
M2C_UNK func_00406F88(s32);                         /* extern */
M2C_UNK func_00407170(s32);                         /* extern */
extern void *D_0055F930;
extern s32 D_00567578;

void func_002DE1E0(void *arg0, s32 arg1) {
    s32 temp_6;
    s32 temp_6_2;
    s32 var_19;
    s32 var_20;
    u32 var_17;
    void *temp_2;
    void *temp_3;
    void *temp_4;

    func_003E6A70(D_0055F930, 0x1A, 0);
    temp_6 = M2C_FIELD(D_0055F930, s32 *, 0x190);
    var_20 = temp_6;
    if (temp_6 != 1) {
        M2C_FIELD(D_0055F930, s32 *, 0x190) = 1;
        func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0, 1);
    } else {
        var_20 = 1;
    }
    temp_6_2 = M2C_FIELD(D_0055F930, s32 *, 0x1A0);
    var_19 = temp_6_2;
    if (temp_6_2 != 0) {
        M2C_FIELD(D_0055F930, s32 *, 0x1A0) = 0;
        func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 4, 0);
    } else {
        var_19 = 0;
    }
    func_003EE220(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x3D, 0U);
    if (M2C_FIELD(D_0055F930, s32 *, 0x240) != 0) {
        M2C_FIELD(D_0055F930, s32 *, 0x240) = 0;
        func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x2C, 0);
    }
    var_17 = 0;
    func_00407170(D_00567578);
    func_00406F88(D_00567578);
    temp_2 = D_0055F930;
    if (M2C_FIELD(arg0, u32 *, 0) != 0) {
        do {
            temp_4 = (var_17 * 0x14) + M2C_FIELD(arg0, s32 *, 4);
            if (M2C_FIELD(temp_4, s32 *, 0x10) != 0) {
                func_002DF040(temp_4, arg1);
            }
            var_17 += 1;
        } while (var_17 < (u32) M2C_FIELD(arg0, u32 *, 0));
    }
    func_003EE220(M2C_FIELD(temp_2, s32 *, 0x14), 0x3D, M2C_FIELD(temp_2, u32 *, 0x1D8));
    temp_3 = D_0055F930;
    if (M2C_FIELD(temp_3, s32 *, 0x190) != var_20) {
        M2C_FIELD(temp_3, s32 *, 0x190) = var_20;
        func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 0, var_20);
    }
    if (M2C_FIELD(temp_3, s32 *, 0x1A0) != var_19) {
        M2C_FIELD(temp_3, s32 *, 0x1A0) = var_19;
        func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 4, var_19);
    }
}
