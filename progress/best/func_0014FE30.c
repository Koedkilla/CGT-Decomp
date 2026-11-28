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

M2C_UNK func_00117598(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0014E9D0(M2C_UNK *);                   /* extern */
M2C_UNK func_0014EAB0(M2C_UNK *);                   /* extern */
void *func_0014EE88(M2C_UNK *, M2C_UNK);            /* extern */
s32 func_00158B70(M2C_UNK *);                       /* extern */
M2C_UNK func_00159220(M2C_UNK *);                   /* extern */
s32 func_00168E60(s32);                             /* extern */
M2C_UNK func_00171D78();                            /* extern */
M2C_UNK func_003759E0();                            /* extern */
M2C_UNK func_003EAC68(s32, M2C_UNK);                /* extern */
M2C_UNK func_004294C0(s32, s32);                    /* extern */
extern s32 D_0054F570;
extern s32 D_0055F930;
extern void *D_0055F99C;
extern M2C_UNK D_006262C8;
extern M2C_UNK D_00627098;
extern M2C_UNK D_00627950;
extern s8 D_006290C4;
extern M2C_UNK func_0011FF20;
extern M2C_UNK func_0011FF68;

void func_0014FE30(void) {
    s32 temp_16;
    s32 temp_16_2;
    u32 var_16;

    M2C_FIELD(D_0055F99C, M2C_UNK **, 0) = &func_0011FF20;
    M2C_FIELD(D_0055F99C, M2C_UNK **, 4) = &func_0011FF68;
    func_0014E9D0(&D_00627098);
    func_0014EAB0(&D_00627098);
    if (M2C_FIELD(&D_006262C8, s32 *, 0) != 0) {
        var_16 = 1;
        if ((u32) M2C_FIELD(&D_006262C8, u32 *, 4) > 1U) {
            do {
                var_16 += 1;
                func_0014EAB0(&D_00627098);
            } while (var_16 < (u32) M2C_FIELD(&D_006262C8, u32 *, 4));
        }
    }
    func_00117598(D_0054F570, 0, M2C_FIELD(func_0014EE88(&D_00627098, 0), s32 *, 0x524) & 7);
    temp_16 = M2C_FIELD(func_0014EE88(&D_00627098, 0), s32 *, 0x42C);
    func_004294C0(((u32) M2C_FIELD(func_0014EE88(&D_00627098, 0), u32 *, 0x524) >> 3) & 1, temp_16);
    if (M2C_FIELD(&D_006262C8, s32 *, 0) != 0) {
        func_00117598(D_0054F570, 1, M2C_FIELD(func_0014EE88(&D_00627098, 1), s32 *, 0x524) & 7);
        temp_16_2 = M2C_FIELD(func_0014EE88(&D_00627098, 1), s32 *, 0x42C);
        func_004294C0(((u32) M2C_FIELD(func_0014EE88(&D_00627098, 1), u32 *, 0x524) >> 3) & 1, temp_16_2);
    }
    func_003EAC68(D_0055F930, 1);
    D_006290C4 = 1;
    M2C_FIELD(&D_00628730, s32 *, 0x2C) = 0;
    func_00159220(&D_00627950);
    if (func_00168E60(func_00158B70(&D_00627950)) == 0) {
        func_00171D78();
        return;
    }
    func_003759E0();
}
