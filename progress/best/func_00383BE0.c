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

s32 func_0028DE50(s32, void *);                     /* extern */
M2C_UNK func_00436760(M2C_UNK, void *);             /* extern */
M2C_UNK func_00436950(M2C_UNK);                     /* extern */
s32 func_004369D8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_00436B90(M2C_UNK, u32, s32);           /* extern */
extern s32 D_005627E8;
extern s32 D_005691C0;
extern M2C_UNK D_005691E0;
extern M2C_UNK D_00607AB8;
extern M2C_UNK D_00607B20;
extern M2C_UNK D_00607B30;
extern M2C_UNK D_00607B40;
extern M2C_UNK D_00607B50;

s32 func_00383BE0(void *arg0, void *arg1) {
    u32 sp0;
    s32 temp_18;
    s32 temp_4;
    s32 var_21;
    u32 var_18;
    u32 var_19;
    void *temp_17;
    void *temp_3;

    D_005627E8 = 1;
    var_18 = 0;
    M2C_FIELD(arg0, s32 *, 0x143C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1438) = 0;
    func_00436760(1, arg0);
    M2C_FIELD(&D_005691E0, M2C_UNK (**)(M2C_UNK, M2C_UNK *, s32, void *, M2C_UNK), 8)(0, &D_00607B20, D_005691C0, arg1, 0);
    M2C_FIELD(&D_005691E0, M2C_UNK (**)(M2C_UNK, M2C_UNK *, s32, u32, M2C_UNK), 0)(0, &D_00607B30, D_005691C0, M2C_FIELD(arg1, u32 *, 0x18), 0);
    if ((u32) M2C_FIELD(arg1, u32 *, 0x18) > 0U) {
        do {
            sp0 = var_18 + 1;
            var_19 = 0;
            temp_17 = M2C_FIELD(arg1, s32 *, 0x1C) + (var_18 * 0x128);
            func_00436B90(0, var_18, temp_17 + 4);
            M2C_FIELD(&D_005691E0, M2C_UNK (**)(M2C_UNK, M2C_UNK *, s32, void *, u32), 0x18)(0, &D_00607B40, D_005691C0, M2C_FIELD(temp_17, void **, 0x11C), var_18);
            M2C_FIELD(&D_005691E0, M2C_UNK (**)(M2C_UNK, M2C_UNK *, s32, void *, u32), 0x18)(0, &D_00607AB8, D_005691C0, M2C_FIELD(temp_17, void **, 0), var_18);
            M2C_FIELD(&D_005691E0, M2C_UNK (**)(M2C_UNK, M2C_UNK *, s32, void *, u32), 0x20)(0, &D_00607B50, D_005691C0, temp_17 + 0x19, var_18);
            if (M2C_FIELD(temp_17, u32 *, 0x120) != 0) {
                var_21 = 0;
                do {
                    temp_3 = M2C_FIELD(temp_17, s32 *, 0x124) + var_21;
                    if (M2C_FIELD(temp_3, s32 *, 0x14) & 1) {
                        temp_4 = M2C_FIELD(temp_3, s32 *, 0x18);
                        switch (temp_4) {           /* irregular */
                        case 3:
                            M2C_FIELD(&D_005691E0, M2C_UNK (**)(M2C_UNK, void *, s32, s32, u32), 0x1C)(0, temp_3 + 2, D_005691C0, func_0028DE50(temp_4, M2C_FIELD(temp_3, void **, 0x20)), var_18);
                            break;
                        case 4:
                            M2C_FIELD(&D_005691E0, M2C_UNK (**)(M2C_UNK, M2C_UNK *, s32, void *, u32), 0x20)(0, temp_3 + 2, D_005691C0, M2C_FIELD(temp_3, void **, 0x20), var_18);
                            break;
                        case 2:
                        case 1:
                            M2C_FIELD(&D_005691E0, M2C_UNK (**)(M2C_UNK, M2C_UNK *, s32, void *, u32), 0x18)(0, temp_3 + 2, D_005691C0, M2C_FIELD(temp_3, void **, 0x20), var_18);
                            break;
                        }
                    }
                    var_19 += 1;
                    var_21 += 0x28;
                } while (var_19 < (u32) M2C_FIELD(temp_17, u32 *, 0x120));
            }
            var_18 = sp0;
        } while (var_18 < (u32) M2C_FIELD(arg1, u32 *, 0x18));
    }
    temp_18 = (func_004369D8(0, 0, 1) != 0) ? 0x80003000 : 0;
    func_00436950(0);
    return temp_18;
}
