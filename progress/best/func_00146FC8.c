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
M2C_UNK func_0013E1C0(void *);                      /* extern */
M2C_UNK func_001F8428(void *, M2C_UNK);             /* extern */
M2C_UNK func_001FD090(void *, M2C_UNK);             /* extern */
M2C_UNK func_001FD100(void *, M2C_UNK);             /* extern */
M2C_UNK func_0022C6C0(void *, M2C_UNK);             /* extern */
M2C_UNK func_00397770(s32);                         /* extern */

void func_00146FC8(void *arg0, s32 arg1) {
    s32 temp_3_2;
    s32 temp_4;
    s32 var_5;
    u64 temp_3_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x3E0);
    if (temp_3 != NULL) {
        temp_4 = M2C_FIELD(M2C_FIELD(temp_3, void **, 0x20), s32 *, 0xA8);
        var_5 = 0;
        if ((temp_4 == 0) || (temp_4 == 2) || (((u64) M2C_FIELD(temp_3, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
            var_5 = 1;
        }
        if (var_5 != 0) {
            temp_3_2 = M2C_FIELD(arg0, s32 *, 0x3E8);
            if ((temp_3_2 == 2) && (arg1 != temp_3_2)) {
                temp_4_2 = M2C_FIELD(arg0, void **, 0x3E0);
                if (temp_4_2 != NULL) {
                    func_001F8428(temp_4_2, 0);
                    temp_6 = M2C_FIELD(arg0, void **, 0x3E0);
                    if (M2C_FIELD(temp_6, s32 *, 0x444) == 3) {
                        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
                        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x15C)(temp_6 + M2C_FIELD(temp_2, s16 *, 0x158), 1, temp_6);
                    }
                    temp_4_3 = M2C_FIELD(arg0, void **, 0x3E0);
                    if (M2C_FIELD(temp_4_3, s32 *, 0x440) == 0) {
                        func_0022C6C0(temp_4_3, 1);
                    }
                    temp_4_4 = M2C_FIELD(arg0, void **, 0x3E0);
                    if (M2C_FIELD(temp_4_4, s32 *, 0x440) == 3) {
                        func_0013E1C0(temp_4_4);
                        func_0022C6C0(M2C_FIELD(arg0, void **, 0x3E0), 1);
                        temp_6_2 = M2C_FIELD(arg0, void **, 0x3E0);
                        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
                        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x15C)(temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x158), 1, temp_6_2);
                    }
                    temp_4_5 = M2C_FIELD(arg0, void **, 0x3E0);
                    if ((M2C_FIELD(temp_4_5, s32 *, 0x440) ^ 9) == 0) {
                        func_0011B748(temp_4_5);
                    }
                    func_0013E1C0(M2C_FIELD(arg0, void **, 0x3E0));
                    temp_4_6 = M2C_FIELD(arg0, void **, 0x3E0);
                    temp_3_3 = M2C_FIELD(temp_4_6, u64 *, 0x1378);
                    if ((temp_3_3 >> 1) & 0xFF & 1) {
                        M2C_FIELD(temp_4_6, u64 *, 0x1378) = (u64) (temp_3_3 & ~2);
                        func_0022C6C0(M2C_FIELD(arg0, void **, 0x3E0), 1);
                        temp_6_3 = M2C_FIELD(arg0, void **, 0x3E0);
                        temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
                        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, void *), 0x15C)(temp_6_3 + M2C_FIELD(temp_2_3, s16 *, 0x158), 1, temp_6_3);
                    }
                    func_001FD100(M2C_FIELD(arg0, void **, 0x3E0), 1);
                    func_001FD090(M2C_FIELD(arg0, void **, 0x3E0), 0);
                    func_00397770(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E0), s32 *, 0x48C));
                }
            }
            M2C_FIELD(arg0, s32 *, 0x3E8) = arg1;
        }
    }
}
