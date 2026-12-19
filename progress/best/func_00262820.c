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

M2C_UNK func_00371908(void *, s32);                 /* extern */
s32 func_00372840(void *, s32);                     /* extern */
M2C_UNK func_003CE188(s32, s32, void *);            /* extern */
s32 func_004DD340();                                /* extern */
extern s32 D_005523AC;
extern void *D_005627C8;
extern s32 D_00563EC0;
extern void *D_006335A0;

void func_00262820(s32 arg0) {
    s32 temp_16;
    s64 *temp_16_2;
    u32 var_18;
    void *temp_17;
    void *temp_2;

    func_003CE188(M2C_FIELD(D_006335A0, s32 *, 0x28), D_00563EC0, D_006335A0);
    if (arg0 == 1) {
        var_18 = 0;
        temp_17 = M2C_FIELD(D_005627C8, void **, 0xB8);
        do {
            temp_16 = var_18 & 0xFF;
            if ((temp_17 != NULL) && (func_00372840(temp_17, temp_16) == 1)) {
                func_00371908(temp_17, temp_16);
            }
            var_18 += 1;
        } while (var_18 < 4U);
        return;
    }
    temp_2 = M2C_FIELD(D_005627C8, void **, 0xB8);
    if (temp_2 != NULL) {
        temp_16_2 = M2C_FIELD(temp_2, s64 **, 0x42F4);
        *temp_16_2 = func_004DD340() + (0x83D6 << 0x11);
    }
    D_005523AC = 0;
}
