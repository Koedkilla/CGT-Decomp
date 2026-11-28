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

void *func_0017E248(s32);                           /* extern */
M2C_UNK func_0017FDE0(s32);                         /* extern */
s32 func_001816F8();                                /* extern */
void *func_0036DFF8(s32, u8, u8);                   /* extern */
M2C_UNK func_0036E068(void *, void *);              /* extern */
M2C_UNK func_00372660(void *, M2C_UNK, void *, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00373588(s32, void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004C71CC(void *, void *, u16);         /* extern */
extern u8 D_00552398;
extern s32 D_0055239C;
extern u8 D_005623E8;
extern void *D_005627C8;

s32 func_00178C00(void) {
    u16 temp_2;
    u16 temp_2_4;
    u16 var_6;
    void *temp_19;
    void *temp_2_2;
    void *temp_2_3;
    void *var_16;

    if (func_001816F8() == 1) {
        func_0017FDE0(D_0055239C);
        var_16 = func_0017E248(D_0055239C);
        if (var_16 != NULL) {
            temp_2 = M2C_FIELD(var_16, u16 *, 0xA2A);
            var_6 = temp_2;
            if (temp_2 >= 2U) {
                temp_2_2 = D_005627C8;
loop_4:
                temp_19 = M2C_FIELD(temp_2_2, void **, 0xB8);
                temp_2_3 = func_0036DFF8(temp_19 + 0x238, D_00552398, D_005623E8);
                M2C_FIELD(temp_2_3, s8 *, 8) = 1;
                if ((var_16 != NULL) && (var_6 != 0)) {
                    func_004C71CC(temp_2_3 + 9, var_16, var_6);
                }
                if (((u8) M2C_FIELD(temp_19, u8 *, 0x50C9) >> 1) & 1) {
                    func_00373588(M2C_FIELD(temp_19, s32 *, 0x42C4), temp_2_3, var_6 + 0xA, 0, 0xFFFF);
                } else {
                    func_00372660(temp_19, 0, temp_2_3, var_6 + 0xA, 0, 0, 0);
                }
                func_0036E068(temp_19 + 0x238, temp_2_3);
                var_16 = func_0017E248(D_0055239C);
                if (var_16 != NULL) {
                    temp_2_4 = M2C_FIELD(var_16, u16 *, 0xA2A);
                    var_6 = temp_2_4;
                    if (temp_2_4 >= 2U) {
                        goto loop_4;
                    }
                }
            }
        }
    }
    return 0;
}
