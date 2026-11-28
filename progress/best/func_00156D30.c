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

M2C_UNK func_0012AA50(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0012B890(s32, void *, s32 *, s32);     /* extern */
M2C_UNK func_0012D0B8(M2C_UNK, s32, s32, s32);      /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_00156A00(s64);                         /* extern */
M2C_UNK func_0015B8D0();                            /* extern */
extern M2C_UNK D_F60CD0;
extern M2C_UNK D_F60CE0;
extern M2C_UNK func_00325060;
extern M2C_UNK func_003271F0;
extern M2C_UNK func_0032F178;

void func_00156D30(s64 arg1) {
    s32 *temp_6_2;
    s32 temp_16;
    s32 temp_17;
    s32 temp_6;
    s32 temp_7;
    s64 temp_18;

    temp_18 = (s64) (arg1 << 0x20) >> 0x20;
    if (M2C_FIELD(&func_0032F178, s32 *, 0x184) != 0) {
        if (temp_18 == 0) {
            temp_17 = func_0013C418(2);
            temp_16 = func_0013C418(3);
            func_0012D0B8(0, temp_17, temp_16, func_0013C418(0xC));
        } else if (M2C_FIELD(&func_003271F0, s32 *, 0x58) != 0) {
            func_0012AA50(M2C_FIELD(&func_003271F0, s32 *, 0x58), 0, 0);
        }
    }
    temp_6 = temp_18 * 4;
    temp_6_2 = temp_6 + &D_F60CD0;
    temp_7 = *(temp_6 + &D_F60CE0);
    M2C_FIELD(&func_00325060, s32 *, 0x24) = temp_7;
    func_0012B890(*temp_6_2, &func_00325060 + 0x40 + 0x40, temp_6_2, temp_7);
    func_0015B8D0();
    if (M2C_FIELD(&func_00325060, s32 *, 0x14) != 0) {
        func_00156A00(temp_18);
    }
}
