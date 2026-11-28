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

M2C_UNK func_004BD898(void *);                      /* extern */
M2C_UNK func_004BD8B8(s32);                         /* extern */

void func_00539FC8(void *arg0, s32 arg1) {
    s32 temp_4_10;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_4_9;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_17;
    void *temp_17_2;
    void *temp_4;

    if (M2C_FIELD(arg0, void **, 0x10) != NULL) {
loop_2:
        M2C_FIELD(arg0, void **, 0x10) = (void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 8);
        if (M2C_FIELD(arg0, void **, 0x10) != NULL) {
            temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 4);
            if (temp_4 != NULL) {
                func_004BD898(temp_4);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 4) = NULL;
            }
            func_004BD898(M2C_FIELD(arg0, void **, 0x10));
        }
        if (M2C_FIELD(arg0, void **, 0x10) != NULL) {
            goto loop_2;
        }
    }
    if (M2C_FIELD(arg0, void **, 0xC) != NULL) {
loop_11:
        M2C_FIELD(arg0, void **, 0xC) = (void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 8);
        if (M2C_FIELD(arg0, void **, 0xC) != NULL) {
            temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 4);
            if (temp_16 != NULL) {
                temp_4_2 = M2C_FIELD(temp_16, s32 *, 0x18);
                if (temp_4_2 != 0) {
                    func_004BD8B8(temp_4_2);
                    M2C_FIELD(temp_16, s32 *, 0x18) = 0;
                }
                func_004BD898(temp_16);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 4) = NULL;
            }
            func_004BD898(M2C_FIELD(arg0, void **, 0xC));
        }
        if (M2C_FIELD(arg0, void **, 0xC) != NULL) {
            goto loop_11;
        }
    }
    if (M2C_FIELD(arg0, void **, 8) != NULL) {
        do {
            temp_17 = M2C_FIELD(arg0, void **, 8);
            M2C_FIELD(arg0, void **, 8) = (void *) M2C_FIELD(temp_17, void **, 8);
            if (temp_17 != NULL) {
                temp_16_2 = M2C_FIELD(temp_17, void **, 4);
                if (temp_16_2 != NULL) {
                    temp_4_3 = M2C_FIELD(temp_16_2, s32 *, 0x28);
                    if (temp_4_3 != 0) {
                        func_004BD8B8(temp_4_3);
                        M2C_FIELD(temp_16_2, s32 *, 0x28) = 0;
                    }
                    temp_4_4 = M2C_FIELD(temp_16_2, s32 *, 0x2C);
                    if (temp_4_4 != 0) {
                        func_004BD8B8(temp_4_4);
                        M2C_FIELD(temp_16_2, s32 *, 0x2C) = 0;
                    }
                    temp_4_5 = M2C_FIELD(temp_16_2, s32 *, 0x34);
                    if (temp_4_5 != 0) {
                        func_004BD8B8(temp_4_5);
                        M2C_FIELD(temp_16_2, s32 *, 0x34) = 0;
                    }
                    temp_4_6 = M2C_FIELD(temp_16_2, s32 *, 0x38);
                    if (temp_4_6 != 0) {
                        func_004BD8B8(temp_4_6);
                        M2C_FIELD(temp_16_2, s32 *, 0x38) = 0;
                    }
                    temp_4_7 = M2C_FIELD(temp_16_2, s32 *, 0x18);
                    if (temp_4_7 != 0) {
                        func_004BD8B8(temp_4_7);
                        M2C_FIELD(temp_16_2, s32 *, 0x18) = 0;
                    }
                    temp_4_8 = M2C_FIELD(temp_16_2, s32 *, 0x20);
                    if (temp_4_8 != 0) {
                        func_004BD8B8(temp_4_8);
                        M2C_FIELD(temp_16_2, s32 *, 0x20) = 0;
                    }
                    func_004BD898(temp_16_2);
                    M2C_FIELD(temp_17, void **, 4) = NULL;
                }
                func_004BD898(temp_17);
            }
        } while (M2C_FIELD(arg0, void **, 8) != NULL);
    }
    if (M2C_FIELD(arg0, void **, 4) != NULL) {
        do {
            temp_17_2 = M2C_FIELD(arg0, void **, 4);
            M2C_FIELD(arg0, void **, 4) = (void *) M2C_FIELD(temp_17_2, void **, 8);
            if (temp_17_2 != NULL) {
                temp_16_3 = M2C_FIELD(temp_17_2, void **, 4);
                if (temp_16_3 != NULL) {
                    temp_4_9 = M2C_FIELD(temp_16_3, s32 *, 0x18);
                    if (temp_4_9 != 0) {
                        func_004BD8B8(temp_4_9);
                        M2C_FIELD(temp_16_3, s32 *, 0x18) = 0;
                    }
                    temp_4_10 = M2C_FIELD(temp_16_3, s32 *, 0x20);
                    if (temp_4_10 != 0) {
                        func_004BD8B8(temp_4_10);
                        M2C_FIELD(temp_16_3, s32 *, 0x20) = 0;
                    }
                    func_004BD898(temp_16_3);
                    M2C_FIELD(temp_17_2, void **, 4) = NULL;
                }
                func_004BD898(temp_17_2);
            }
        } while (M2C_FIELD(arg0, void **, 4) != NULL);
    }
    if (arg1 & 1) {
        func_004BD898(arg0);
    }
}
