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

void *func_002997C8(M2C_UNK, s16, s16);             /* extern */
M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_002A0D30(void *);                      /* extern */
M2C_UNK func_002A37F8(void *, void *, s32);         /* extern */
M2C_UNK func_002A3858(void *, s32);                 /* extern */
M2C_UNK func_002A39F8(void *, void *);              /* extern */
M2C_UNK func_002A3A70(void *, s64, s64);            /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK D_0055CEA8;

void *func_002A3660(void *arg0, s32 arg1) {
    s16 temp_5;
    s16 temp_6;
    s32 temp_19;
    u32 temp_2_2;
    void *temp_2;

    temp_6 = M2C_FIELD(arg0, s16 *, 0x34);
    temp_5 = M2C_FIELD(arg0, s16 *, 0x30);
    temp_2_2 = temp_6 * 3;
    temp_19 = arg1 != 0;
    if (((s32) (temp_2_2 + (temp_2_2 >> 0x1F)) >> 1) >= (M2C_FIELD(arg0, s16 *, 0x32) + temp_5)) {
        temp_2 = func_002997C8(0xE0, temp_5, temp_6);
        if (temp_2 != NULL) {
            func_004C7374(temp_2, 0, 0xE0);
            M2C_FIELD(temp_2, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
            M2C_FIELD(temp_2, s16 *, 2) = (s16) (M2C_FIELD(arg0, u16 *, 2) & 0xFFFD);
            M2C_FIELD(temp_2, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
            M2C_FIELD(temp_2, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) | 1);
            M2C_FIELD(temp_2, void **, 0xC) = (void *) M2C_FIELD(arg0, void **, 0xC);
            M2C_FIELD(temp_2, u16 *, 0x36) = (u16) M2C_FIELD(arg0, u16 *, 0x36);
            M2C_FIELD(temp_2, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0xC4);
            M2C_FIELD(temp_2, s32 *, 0xCC) = -1;
            M2C_FIELD(temp_2, s32 *, 0xC8) = (s32) M2C_FIELD(arg0, s32 *, 0xC8);
            func_002A3A70(temp_2, M2C_FIELD(arg0, s64 *, 0x88), M2C_FIELD(arg0, s64 *, 0x50));
            func_002A37F8(arg0, temp_2, temp_19);
            if (M2C_FIELD(M2C_FIELD(temp_2, void **, 0xC), s32 (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(temp_2, 0, 0, 0, 0) != 0) {
                func_002A3858(temp_2, temp_19);
                func_00299800(temp_2);
                goto block_4;
            }
            if (arg1 != 0) {
                if (M2C_FIELD(arg0, u16 *, 0x78) & 0x3C) {
                    func_002A39F8(arg0, arg0 + 0x48);
                }
                func_002A0D30(arg0 + 0x36);
                M2C_FIELD(temp_2, u16 *, 6) = (u16) (M2C_FIELD(temp_2, u16 *, 6) | arg1);
            }
            M2C_FIELD(temp_2, s32 *, 0xD0) = 0;
            M2C_FIELD(temp_2, void ***, 0xD4) = (void **) M2C_FIELD(&D_0055CEA8, void ***, 4);
            *M2C_FIELD(&D_0055CEA8, void ***, 4) = temp_2;
            M2C_FIELD(&D_0055CEA8, void ***, 4) = (void **) (temp_2 + 0xD0);
            return temp_2;
        }
    }
block_4:
    return NULL;
}
