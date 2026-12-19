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

s32 func_00181880();                                /* extern */
s32 func_00182820();                                /* extern */
M2C_UNK func_0036E068(s32, s32);                    /* extern */
M2C_UNK func_00372770(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
s32 func_00372890(s32, M2C_UNK);                    /* extern */
extern s32 D_005523B0;
extern void *D_0055F98C;
extern void *D_005627C8;

s32 func_002673B8(void *arg0) {
    s32 temp_17;
    s32 temp_2;
    s32 var_2;
    void *temp_2_2;

    if (func_00181880() == 1) {
        temp_17 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
        if (temp_17 != 0) {
            if ((u32) (M2C_FIELD(D_0055F98C, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x68)) < 0x7531U) {
                var_2 = 0;
                if (func_00372890(temp_17, 0xF) == 1) {
                    temp_2 = func_00182820();
                    if (temp_2 != 0) {
                        func_00372770(temp_17, temp_2, 0x16C, 1);
                        func_0036E068(temp_17 + 0x238, temp_2);
                        return 1;
                    }
                    goto block_12;
                }
                /* Duplicate return node #13. Try simplifying control flow for better match */
                return var_2;
            }
            return 1;
        }
        goto block_12;
    }
    if ((u32) (M2C_FIELD(D_0055F98C, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x68)) < 0x7531U) {
        return ((D_005523B0 ^ 1) == 0) ? 1 : 0;
    }
    temp_2_2 = M2C_FIELD(D_005627C8, void **, 0x214);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x274)(D_005627C8 + M2C_FIELD(temp_2_2, s16 *, 0x270), -1, 0x8000300F, 0, 0, D_005627C8);
block_12:
    var_2 = 2;
    return var_2;
}
