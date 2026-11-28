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

void *func_002997C8(s32);                           /* extern */
M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_002A06C0(void *, void *, M2C_UNK);     /* extern */
s32 func_002A5E80(void *);                          /* extern */
s32 func_002A7438(void *, void *);                  /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_004C7E28(void *, s32, s32);            /* extern */

s32 func_002CA118(void *arg0, u32 arg1, void *arg2) {
    s32 temp_2_3;
    s32 temp_5;
    u32 temp_2;
    u32 temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_4;
    void *temp_4_2;

    temp_2 = (0x8034 << 0x10) | 0x696E;
    if (arg1 != temp_2) {
        if (temp_2 >= arg1) {
            if (arg1 != 0x4034696F) {
                if (arg1 != ((0x8014 << 0x10) | 0x6971)) {
                    goto block_34;
                }
                M2C_FIELD(arg0, s32 *, 0x4E84) = 0;
                goto block_35;
            }
            func_004C7374(arg2, 0, 0x34);
            temp_5 = M2C_FIELD(arg0, s32 *, 0x4E38);
            if (temp_5 != 0) {
                func_004C7E28(arg2, temp_5 + 0x14, 0x10);
            }
            goto block_35;
        }
        temp_2_2 = (0xC014 << 0x10) | 0x6972;
        if (arg1 != temp_2_2) {
            if (temp_2_2 >= arg1) {
                if (arg1 != ((0xC014 << 0x10) | 0x6970)) {
                    goto block_34;
                }
                M2C_FIELD(arg2, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x4E3C);
                goto block_35;
            }
            if (arg1 != ((0xC114 << 0x10) | 0x6974)) {
block_34:
                return func_002A7438(arg0, arg2);
            }
            M2C_FIELD(arg2, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x4E88);
            func_002A06C0(arg2 + 0x14, arg0 + 0x4E8C, 0x100);
            goto block_35;
        }
        M2C_FIELD(arg2, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x4E84);
block_35:
        return 0;
    }
    if ((s8) M2C_FIELD(arg2, s32 *, 0x10) != 0) {
        temp_2_3 = func_002A5E80(arg2 + 0x10);
        M2C_FIELD(arg0, s32 *, 0x4E38) = temp_2_3;
        if (temp_2_3 == 0) {
            return 6;
        }
    }
    if (M2C_FIELD(arg2, s32 *, 0x20) != 0) {
        temp_2_4 = func_002997C8(M2C_FIELD(arg2, s32 *, 0x24) + 1);
        if (temp_2_4 != NULL) {
            func_004C7E28(temp_2_4, M2C_FIELD(arg2, s32 *, 0x20), M2C_FIELD(arg2, s32 *, 0x24));
            temp_4 = M2C_FIELD(arg0, void **, 0x4E4C);
            if (temp_4 != NULL) {
                func_00299800(temp_4);
            }
            M2C_FIELD(arg0, void **, 0x4E4C) = temp_2_4;
            goto block_19;
        }
        goto block_23;
    }
block_19:
    if (M2C_FIELD(arg2, s32 *, 0x28) != 0) {
        temp_2_5 = func_002997C8(M2C_FIELD(arg2, s32 *, 0x2C) + 1);
        if (temp_2_5 != NULL) {
            func_004C7E28(temp_2_5, M2C_FIELD(arg2, s32 *, 0x28), M2C_FIELD(arg2, s32 *, 0x2C));
            temp_4_2 = M2C_FIELD(arg0, void **, 0x4E48);
            if (temp_4_2 != NULL) {
                func_00299800(temp_4_2);
            }
            M2C_FIELD(arg0, void **, 0x4E48) = temp_2_5;
            goto block_27;
        }
block_23:
        return 0xC;
    }
block_27:
    M2C_FIELD(arg0, s32 *, 0x4E80) = (s32) M2C_FIELD(arg2, s32 *, 0x30);
    return 0;
}
