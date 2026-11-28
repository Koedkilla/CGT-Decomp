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

void *func_0014EE88(M2C_UNK *, u32);                /* extern */
M2C_UNK func_003C1250(s32, s32);                    /* extern */
s32 func_003C1C00(void *, M2C_UNK);                 /* extern */
M2C_UNK func_003CBA80();                            /* extern */
M2C_UNK func_003E93F0(void *, s32, s32);            /* extern */
extern void *D_0055F930;
extern M2C_UNK D_00627098;

void func_00279F00(void *arg0) {
    s32 temp_20;
    s32 temp_21;
    u32 var_18;
    void *temp_16;
    void *temp_2;

    var_18 = 0;
    func_003CBA80();
    M2C_FIELD(arg0, s32 *, 0x78) = 1;
    M2C_FIELD(arg0, s32 *, 0x6C) = 1;
    M2C_FIELD(arg0, s32 *, 0x70) = 1;
    M2C_FIELD(arg0, s32 *, 0x74) = 1;
    temp_21 = M2C_FIELD(D_0055F930, s32 *, 0x2DC);
    temp_20 = M2C_FIELD(D_0055F930, s32 *, 0x2D8);
    if (M2C_FIELD(&D_00627098, u16 *, 0x10) != 0) {
        do {
            temp_2 = func_0014EE88(&D_00627098, var_18);
            if ((M2C_FIELD(temp_2, s32 *, 0x174) & 8) || (M2C_FIELD(temp_2, s32 *, 0x184) & 8)) {
                func_003E93F0(D_0055F930, M2C_FIELD(D_0055F930, s32 *, 0x2D8), M2C_FIELD(D_0055F930, s32 *, 0x2DC) - 1);
                M2C_FIELD(arg0, s32 *, 0x74) = 0;
            }
            if ((M2C_FIELD(temp_2, s32 *, 0x178) & 8) || (M2C_FIELD(temp_2, s32 *, 0x188) & 8)) {
                func_003E93F0(D_0055F930, M2C_FIELD(D_0055F930, s32 *, 0x2D8), M2C_FIELD(D_0055F930, s32 *, 0x2DC) + 1);
                M2C_FIELD(arg0, s32 *, 0x78) = 0;
            }
            if ((M2C_FIELD(temp_2, s32 *, 0x17C) & 8) || (M2C_FIELD(temp_2, s32 *, 0x18C) & 8)) {
                func_003E93F0(D_0055F930, M2C_FIELD(D_0055F930, s32 *, 0x2D8) - 4, M2C_FIELD(D_0055F930, s32 *, 0x2DC));
                M2C_FIELD(arg0, s32 *, 0x6C) = 0;
            }
            if ((M2C_FIELD(temp_2, s32 *, 0x180) & 8) || (M2C_FIELD(temp_2, s32 *, 0x190) & 8)) {
                func_003E93F0(D_0055F930, M2C_FIELD(D_0055F930, s32 *, 0x2D8) + 4, M2C_FIELD(D_0055F930, s32 *, 0x2DC));
                M2C_FIELD(arg0, s32 *, 0x70) = 0;
            }
            var_18 = (var_18 + 1) & 0xFFFF;
        } while (var_18 < (u16) M2C_FIELD(&D_00627098, u16 *, 0x10));
    }
    if (temp_20 == M2C_FIELD(D_0055F930, s32 *, 0x2D8)) {
        M2C_FIELD(arg0, s32 *, 0x70) = 1;
        M2C_FIELD(arg0, s32 *, 0x6C) = 1;
    }
    temp_16 = arg0 + 0x24;
    if (temp_21 == M2C_FIELD(D_0055F930, s32 *, 0x2DC)) {
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
        M2C_FIELD(arg0, s32 *, 0x74) = 1;
    }
    func_003C1250(func_003C1C00(temp_16, 0x38CCC0C4), M2C_FIELD(arg0, s32 *, 0x74) != 0);
    func_003C1250(func_003C1C00(temp_16, 0x38CC1652), M2C_FIELD(arg0, s32 *, 0x78) != 0);
    func_003C1250(func_003C1C00(temp_16, 0x38CC0D44), M2C_FIELD(arg0, s32 *, 0x6C) != 0);
    func_003C1250(func_003C1C00(temp_16, 0x38CC40F2), M2C_FIELD(arg0, s32 *, 0x70) != 0);
}
