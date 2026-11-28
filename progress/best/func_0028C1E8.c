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

M2C_UNK func_002515C0(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_002515F0(void *, M2C_UNK);                 /* extern */
void *func_00251650(void *, M2C_UNK);               /* extern */
M2C_UNK func_0028B3C8(void *);                      /* extern */

s32 func_0028C1E8(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 var_18;
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_17_4;
    void *temp_17_5;
    void *temp_2_3;
    void *temp_4;

    if (func_002515F0(M2C_FIELD(arg0, void **, 0x68), 0x33) != 0) {
        func_002515C0(M2C_FIELD(arg0, void **, 0x68), 1, 0x33);
    }
    if (func_002515F0(M2C_FIELD(arg0, void **, 0x68), 0x32) != 0) {
        func_002515C0(M2C_FIELD(arg0, void **, 0x68), 1, 0x32);
    }
    if (func_002515F0(M2C_FIELD(arg0, void **, 0x68), 0x31) != 0) {
        func_002515C0(M2C_FIELD(arg0, void **, 0x68), 1, 0x31);
    }
    if (func_002515F0(M2C_FIELD(arg0, void **, 0x68), 0x30) != 0) {
        func_002515C0(M2C_FIELD(arg0, void **, 0x68), 1, 0x30);
    }
    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x84) == 1) {
        temp_17 = M2C_FIELD(arg0, void **, 0x68);
        if (M2C_FIELD(func_00251650(temp_17, 0x32), s32 *, 0x28) != 0) {
            M2C_FIELD(temp_17, s32 *, 0x444) = 3;
            var_18 = 1;
            func_0028B3C8(temp_17);
        }
        func_002515C0(M2C_FIELD(arg0, void **, 0x68), 2, 0x32);
    } else {
        temp_2 = M2C_FIELD(arg0, s32 *, 0x7C);
        if (M2C_FIELD(arg0, s32 *, 0x80) == 1) {
            temp_2_2 = M2C_FIELD(arg0, s32 *, 0x88);
            if (temp_2 == 1) {
                if (temp_2_2 != 1) {
                    temp_2_3 = M2C_FIELD(arg0, void **, 0x68);
                    var_18 = 1;
                    M2C_FIELD(temp_2_3, s32 *, 0x444) = 1;
                    func_0028B3C8(temp_2_3);
                } else {
                    temp_17_2 = M2C_FIELD(arg0, void **, 0x68);
                    if (M2C_FIELD(func_00251650(temp_17_2, 0x33), s32 *, 0x28) != 0) {
                        M2C_FIELD(temp_17_2, s32 *, 0x444) = 4;
                        var_18 = 1;
                        func_0028B3C8(temp_17_2);
                    }
                    func_002515C0(M2C_FIELD(arg0, void **, 0x68), 2, 0x33);
                }
                func_002515C0(M2C_FIELD(arg0, void **, 0x68), 2, 0x31);
                goto block_38;
            }
            temp_17_3 = M2C_FIELD(arg0, void **, 0x68);
            if (temp_2_2 == 1) {
                if (M2C_FIELD(func_00251650(temp_17_3, 0x33), s32 *, 0x28) != 0) {
                    M2C_FIELD(temp_17_3, s32 *, 0x444) = 5;
                    var_18 = 1;
                    func_0028B3C8(temp_17_3);
                }
                func_002515C0(M2C_FIELD(arg0, void **, 0x68), 2, 0x33);
            } else if ((M2C_FIELD(func_00251650(temp_17_3, 0x30), s32 *, 0x28) != 0) && (M2C_FIELD(func_00251650(temp_17_3, 0x31), s32 *, 0x28) != 0)) {
                M2C_FIELD(temp_17_3, s32 *, 0x444) = 2;
                var_18 = 1;
                func_0028B3C8(temp_17_3);
            }
            func_002515C0(M2C_FIELD(arg0, void **, 0x68), 2, 0x31);
        } else {
            temp_2_4 = M2C_FIELD(arg0, s32 *, 0x88);
            if (temp_2 == 1) {
                temp_17_4 = M2C_FIELD(arg0, void **, 0x68);
                if (temp_2_4 == 1) {
                    if (M2C_FIELD(func_00251650(temp_17_4, 0x33), s32 *, 0x28) != 0) {
                        M2C_FIELD(temp_17_4, s32 *, 0x444) = 5;
                        var_18 = 1;
                        func_0028B3C8(temp_17_4);
                    }
                    func_002515C0(M2C_FIELD(arg0, void **, 0x68), 2, 0x33);
                } else if ((M2C_FIELD(func_00251650(temp_17_4, 0x30), s32 *, 0x28) != 0) && (M2C_FIELD(func_00251650(temp_17_4, 0x31), s32 *, 0x28) != 0)) {
                    M2C_FIELD(temp_17_4, s32 *, 0x444) = 2;
                    var_18 = 1;
                    func_0028B3C8(temp_17_4);
                }
block_38:
                func_002515C0(M2C_FIELD(arg0, void **, 0x68), 2, 0x30);
            } else if (temp_2_4 != 1) {
                temp_4 = M2C_FIELD(arg0, void **, 0x68);
                var_18 = 1;
                M2C_FIELD(temp_4, s32 *, 0x444) = 1;
                func_0028B3C8(temp_4);
            } else {
                temp_17_5 = M2C_FIELD(arg0, void **, 0x68);
                if (M2C_FIELD(func_00251650(temp_17_5, 0x33), s32 *, 0x28) != 0) {
                    M2C_FIELD(temp_17_5, s32 *, 0x444) = 4;
                    var_18 = 1;
                    func_0028B3C8(temp_17_5);
                }
                func_002515C0(M2C_FIELD(arg0, void **, 0x68), 2, 0x33);
            }
        }
    }
    return var_18;
}
