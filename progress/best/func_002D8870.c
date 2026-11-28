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

s32 func_002D8788(void *, void *);                  /* extern */
M2C_UNK func_002D87F8(void *, s32, u8, M2C_UNK *, void *, s32 *, M2C_UNK *, void *); /* extern */
M2C_UNK func_002D8CA0(void *, s32, s32, void **, u8 *); /* extern */
M2C_UNK func_002D8D08(void *, s32, s32, void **, u8 *); /* extern */
M2C_UNK func_002D8E10(void *, s32, s32, void **, u8 *); /* extern */
M2C_UNK func_002D90D0(s32);                         /* extern */
M2C_UNK func_002D9160(s32);                         /* extern */
M2C_UNK func_002D91F0(s32);                         /* extern */
s32 func_00379C30(s32, void **, s32 *, M2C_UNK, M2C_UNK); /* extern */
s32 *func_004BD878(s32);                            /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */
extern M2C_UNK D_00623444;
extern s32 D_00623448;
extern M2C_UNK D_0062344C;
extern M2C_UNK D_00623450;
extern s32 D_00623454;
extern s32 D_00623458;

s32 func_002D8870(void *arg0, s32 arg1) {
    u8 sp0;
    u8 sp1;
    void *sp4;
    s32 sp8;
    u8 spC;
    u8 sp10;
    u8 sp14;
    void *sp18;
    s32 *temp_2_4;
    s32 *temp_2_5;
    s32 *temp_2_6;
    s32 temp_18;
    s32 temp_19;
    s32 temp_19_2;
    s32 temp_2;
    s32 var_16;
    s32 var_17;
    s32 var_17_2;
    s32 var_17_3;
    s32 var_17_4;
    s32 var_18;
    s32 var_18_2;
    s32 var_19;
    s32 var_2;
    u8 temp_2_7;
    u8 temp_6_2;
    void *temp_11;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_6;
    void *temp_8;

    sp4 = NULL;
    sp8 = 0;
    temp_2 = func_00379C30(arg1, &sp4, &sp8, 0, 0x13);
    var_2 = 0;
    if (temp_2 == 1) {
        var_2 = 0;
        if (func_002D8788(arg0, sp4) == temp_2) {
            temp_5 = sp4 + 0x20;
            temp_6 = sp4 + 0x24;
            sp18 = temp_5;
            temp_8 = sp4 + 0x28;
            temp_11 = sp4 + 0x2C;
            M2C_FIELD(&D_00623444, u8 *, 0) = (u8) M2C_FIELD(sp4, u8 *, 0x20);
            M2C_FIELD(&D_00623444, u8 *, 1) = (u8) M2C_FIELD(temp_5, u8 *, 1);
            M2C_FIELD(&D_00623444, u8 *, 2) = (u8) M2C_FIELD(temp_5, u8 *, 2);
            sp18 = temp_6;
            M2C_FIELD(&D_00623444, u8 *, 3) = (u8) M2C_FIELD(temp_5, u8 *, 3);
            M2C_FIELD(&D_00623448, u8 *, 0) = (u8) M2C_FIELD(sp4, u8 *, 0x24);
            M2C_FIELD(&D_00623448, u8 *, 1) = (u8) M2C_FIELD(temp_6, u8 *, 1);
            M2C_FIELD(&D_00623448, u8 *, 2) = (u8) M2C_FIELD(temp_6, u8 *, 2);
            sp18 = temp_8;
            M2C_FIELD(&D_00623448, u8 *, 3) = (u8) M2C_FIELD(temp_6, u8 *, 3);
            M2C_FIELD(&D_0062344C, u8 *, 0) = (u8) M2C_FIELD(sp4, u8 *, 0x28);
            M2C_FIELD(&D_0062344C, u8 *, 1) = (u8) M2C_FIELD(temp_8, u8 *, 1);
            M2C_FIELD(&D_0062344C, u8 *, 2) = (u8) M2C_FIELD(temp_8, u8 *, 2);
            sp18 = temp_11;
            M2C_FIELD(&D_0062344C, u8 *, 3) = (u8) M2C_FIELD(temp_8, u8 *, 3);
            M2C_FIELD(&D_00623450, u8 *, 0) = (u8) M2C_FIELD(sp4, u8 *, 0x2C);
            M2C_FIELD(&D_00623450, u8 *, 1) = (u8) M2C_FIELD(temp_11, u8 *, 1);
            M2C_FIELD(&D_00623450, u8 *, 2) = (u8) M2C_FIELD(temp_11, u8 *, 2);
            temp_6_2 = M2C_FIELD(temp_11, u8 *, 3);
            D_00623454 = (s32) M2C_FIELD(&D_00623444, u8 *, 0) << (s32) M2C_FIELD(&D_0062344C, u8 *, 0);
            sp18 = sp4 + 0x30;
            D_00623458 = M2C_FIELD(&D_00623448, s32 *, 0) << (s32) M2C_FIELD(&D_0062344C, u8 *, 0);
            M2C_FIELD(&D_00623450, u8 *, 3) = temp_6_2;
            func_002D87F8(arg0, (s32) M2C_FIELD(&D_0062344C, u8 *, 0), temp_6_2, &D_00623444, temp_8, &D_00623448, &D_0062344C, temp_11);
            spC = M2C_FIELD(sp18, u8 *, 0);
            M2C_FIELD(&spC, u8 *, 1) = (u8) M2C_FIELD(sp18, u8 *, 1);
            M2C_FIELD(&spC, u8 *, 2) = (u8) M2C_FIELD(sp18, u8 *, 2);
            M2C_FIELD(&spC, u8 *, 3) = (u8) M2C_FIELD(sp18, u8 *, 3);
            temp_2_2 = sp18;
            temp_3 = temp_2_2 + 4;
            sp18 = temp_3;
            sp10 = M2C_FIELD(temp_2_2, u8 *, 4);
            M2C_FIELD(&sp10, u8 *, 1) = (u8) M2C_FIELD(temp_3, u8 *, 1);
            M2C_FIELD(&sp10, u8 *, 2) = (u8) M2C_FIELD(temp_3, u8 *, 2);
            M2C_FIELD(&sp10, u8 *, 3) = (u8) M2C_FIELD(temp_3, u8 *, 3);
            temp_2_3 = sp18;
            temp_3_2 = temp_2_3 + 4;
            sp18 = temp_3_2;
            sp14 = M2C_FIELD(temp_2_3, u8 *, 4);
            M2C_FIELD(&sp14, u8 *, 1) = (u8) M2C_FIELD(temp_3_2, u8 *, 1);
            M2C_FIELD(&sp14, u8 *, 2) = (u8) M2C_FIELD(temp_3_2, u8 *, 2);
            M2C_FIELD(&sp14, u8 *, 3) = (u8) M2C_FIELD(temp_3_2, u8 *, 3);
            var_19 = (s32) sp14 - 1;
            sp18 += 4;
            temp_2_4 = func_004BD878(((s32) sp14 * 8) + 0x10);
            temp_18 = temp_2_4 + 0x10;
            *temp_2_4 = (s32) sp14;
            var_17 = temp_18;
            if ((s32) sp14 != 0) {
                do {
                    var_19 -= 1;
                    func_002D90D0(var_17);
                    var_17 += 8;
                } while (var_19 != -1);
            }
            M2C_FIELD(arg0, s32 *, 0x64) = temp_18;
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) (temp_18 + ((s32) sp14 * 8));
            temp_2_5 = func_004BD878(((s32) sp10 * 8) + 0x10);
            var_18 = (s32) sp10 - 1;
            temp_19 = temp_2_5 + 0x10;
            *temp_2_5 = (s32) sp10;
            var_17_2 = temp_19;
            if ((s32) sp10 != 0) {
                do {
                    var_18 -= 1;
                    func_002D9160(var_17_2);
                    var_17_2 += 8;
                } while (var_18 != -1);
            }
            M2C_FIELD(arg0, s32 *, 0x5C) = temp_19;
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (temp_19 + ((s32) sp10 * 8));
            temp_2_6 = func_004BD878(((s32) spC * 4) + 0x10);
            var_18_2 = (s32) spC - 1;
            temp_19_2 = temp_2_6 + 0x10;
            *temp_2_6 = (s32) spC;
            var_17_3 = temp_19_2;
            if ((s32) spC != 0) {
                do {
                    var_18_2 -= 1;
                    func_002D91F0(var_17_3);
                    var_17_3 += 4;
                } while (var_18_2 != -1);
            }
            M2C_FIELD(arg0, s32 *, 0x54) = temp_19_2;
            M2C_FIELD(arg0, s32 *, 0x58) = (s32) (temp_19_2 + ((s32) spC * 4));
            var_17_4 = 0;
            if ((s32) M2C_FIELD(&D_00623444, u8 *, 0) > 0) {
                do {
                    var_16 = 0;
                    if (M2C_FIELD(&D_00623448, s32 *, 0) > 0) {
                        do {
                            sp0 = M2C_FIELD(sp18, u8 *, 0);
                            temp_2_7 = M2C_FIELD(sp18, u8 *, 1);
                            sp18 += 2;
                            sp1 = temp_2_7;
                            switch ((u16) sp0) {    /* irregular */
                            case 0:
                                func_002D8CA0(arg0, var_17_4, var_16, &sp18, &spC);
                                break;
                            case 1:
                                func_002D8D08(arg0, var_17_4, var_16, &sp18, &sp10);
                                break;
                            case 2:
                                func_002D8E10(arg0, var_17_4, var_16, &sp18, &sp14);
                                break;
                            }
                            var_16 += 1;
                        } while (var_16 < M2C_FIELD(&D_00623448, s32 *, 0));
                    }
                    var_17_4 += 1;
                } while (var_17_4 < (s32) M2C_FIELD(&D_00623444, u8 *, 0));
            }
            var_2 = 1;
            M2C_FIELD(arg0, s32 *, 0x50) = 1;
            if (sp4 != NULL) {
                func_004BD8B8(sp4);
                sp4 = NULL;
                var_2 = 1;
            }
        }
    }
    return var_2;
}
