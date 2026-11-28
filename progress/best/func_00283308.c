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

M2C_UNK func_002836C8(void *, M2C_UNK);             /* extern */
M2C_UNK func_003C4038();                            /* extern */
extern void *D_00556704;
extern void *D_005627C8;

void func_00283308(void *arg0) {
    s32 temp_3;
    void *temp_2;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    func_003C4038();
    temp_3 = M2C_FIELD(D_00556704, s32 *, 0x64);
    switch (temp_3) {                               /* irregular */
    case 0:
        temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        if (M2C_FIELD(arg0, s32 *, 0xA8) != M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x1A4)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x1A0), D_005627C8)) {
            temp_3_3 = M2C_FIELD(D_005627C8, void **, 0x214);
            M2C_FIELD(arg0, s32 *, 0xA8) = M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x1A4)(D_005627C8 + M2C_FIELD(temp_3_3, s16 *, 0x1A0), D_005627C8);
            goto block_6;
        }
        temp_3_4 = M2C_FIELD(D_005627C8, void **, 0x214);
        if (M2C_FIELD(temp_3_4, s32 (**)(void *, void *), 0x19C)(D_005627C8 + M2C_FIELD(temp_3_4, s16 *, 0x198), D_005627C8) != 0) {
            temp_2 = M2C_FIELD(D_005627C8, void **, 0x214);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, void *), 0x1AC)(D_005627C8 + M2C_FIELD(temp_2, s16 *, 0x1A8), M2C_FIELD(arg0, s32 *, 0xA8), D_005627C8);
        case 3:
block_6:
            func_002836C8(arg0, 0);
            return;
        }
        return;
    case 1:
        func_002836C8(arg0, 0);
        break;
    }
}
