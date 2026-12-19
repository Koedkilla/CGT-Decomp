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

void *func_002997C8(M2C_UNK, M2C_UNK *);            /* extern */
M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_0029D7D0(M2C_UNK *, s32 *);            /* extern */
M2C_UNK func_0029D7E0(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0029F868(s32);                         /* extern */
M2C_UNK func_002A05C0(void *, void *, s32, void *); /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002B0A60(void *, void *, M2C_UNK *);   /* extern */
M2C_UNK func_002B4080(M2C_UNK *, void *, void *, void *); /* extern */
M2C_UNK func_002B5170();                            /* extern */
M2C_UNK func_004CC238(void *, M2C_UNK, s32 *, s32 *); /* extern */
extern s64 D_0055C9D0;
extern s32 D_0055D0E8;
extern s32 D_0055D0EC;
extern M2C_UNK D_0055D168;
extern void *D_0055D180;
extern s32 D_0055D184;
extern s32 D_0055D188;
extern M2C_UNK D_0055D190;
extern s32 D_0055D1B0;
extern M2C_UNK D_0055E980;
extern M2C_UNK D_005FD9A8;
extern M2C_UNK D_005FD9D0;
extern M2C_UNK func_002B3BF0;

void func_002B3CF8(s32 arg0, void *arg1) {
    M2C_UNK *temp_2_3;
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;
    s32 var_5;
    u8 temp_3;
    void *temp_17;
    void *temp_19;
    void *temp_19_2;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_5;
    void *temp_7;

    temp_19 = M2C_FIELD(arg1, void **, 0x30);
    temp_17 = M2C_FIELD(arg1, void **, 0x54);
    if (D_0055D0EC == 0) {
        D_0055D0EC = 1;
        if (D_0055C9D0 == 0) {
            D_0055C9D0 = 1;
        }
        func_0029D7D0(&D_0055D190, &D_0055D0EC);
        func_0029D7E0(&D_0055D190, 0x64, &func_002B3BF0, 0);
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x34) & 2)) {
        temp_4 = func_002A48C8();
        D_0055D1B0 += 1;
        func_002A4920(temp_4);
        switch (arg0) {                             /* irregular */
        case 1:
            var_5 = M2C_FIELD(arg1, s32 *, 0x34);
            var_2 = var_5 & 0x100;
            if (!(var_5 & 4)) {
                temp_2 = var_5 | 0x100;
                if (M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), M2C_UNK *, 4)) != 0xFFFFFFFF) {
                    M2C_FIELD(arg1, s32 *, 0x34) = temp_2;
                    var_5 = temp_2;
                }
                var_2 = var_5 & 0x100;
            }
            if (var_2 != 0) {
                func_002B0A60(arg1, M2C_FIELD(arg1, void **, 0xC), &D_0055D168);
                temp_19_2 = M2C_FIELD(arg1, void **, 0x30);
                M2C_FIELD(temp_19_2, u8 *, 4) = (u8) M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x48), u8 *, 0x38);
                M2C_FIELD(temp_19_2, u16 *, 2) = (u16) M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x48), u16 *, 0x2C);
                M2C_FIELD(arg1, s64 *, 0x70) = (s64) D_0055C9D0;
            } else {
                if (var_5 & 0x4000) {
                    temp_5 = M2C_FIELD(arg1, void **, 0xC) + 4;
                    func_002B4080(M2C_FIELD(arg1, M2C_UNK **, 0x48), temp_5, temp_5, temp_19 + (M2C_FIELD(temp_19, u8 *, 5) + 8));
                }
            case 11:
                if (M2C_FIELD(temp_19, u8 *, 1) == 0x12) {
                    if ((u8) M2C_FIELD(temp_19, u8 *, 0) >= 0x14U) {
                        M2C_FIELD(temp_19, u8 *, 4) = (u8) M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x48), u8 *, 0x38);
                        M2C_FIELD(temp_19, u16 *, 2) = (u16) M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x48), u16 *, 0x2C);
                        if (temp_17 == NULL) {
                            temp_2_2 = func_002997C8(0x18, &D_005FD9A8);
                            M2C_FIELD(arg1, void **, 0x54) = temp_2_2;
                            if (temp_2_2 == NULL) {
                                func_002A0890(7, &D_005FD9D0);
                            } else {
                                D_0055D184 += 1;
                                D_0055D188 += 1;
                                func_004CC238(temp_2_2, 0x18, &D_0055D184, &D_0055D188);
                                M2C_FIELD(temp_2_2, void **, 8) = arg1;
                                M2C_FIELD(arg1, s32 *, 0x34) = (s32) (M2C_FIELD(arg1, s32 *, 0x34) | 0x400);
                                M2C_FIELD(temp_2_2, void **, 0) = (void *) D_0055D180;
                                if (D_0055D180 != NULL) {
                                    M2C_FIELD(D_0055D180, void **, 4) = temp_2_2;
                                }
                                D_0055D180 = temp_2_2;
                                M2C_FIELD(temp_2_2, void ***, 4) = &D_0055D180;
                                if (M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), M2C_UNK *, 4)) == M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg1, void **, 0x4C), M2C_UNK *, 0x60))) {
                                    M2C_FIELD(arg1, s64 *, 0x70) = 0;
                                    temp_2_3 = M2C_FIELD(arg1, M2C_UNK **, 0x48);
                                    temp_7 = M2C_FIELD(temp_2_3, void **, 0xF0);
                                    temp_3 = M2C_FIELD(temp_2_3, u8 *, 0x39);
                                    M2C_FIELD(temp_19, u8 *, 6) = temp_3;
                                    func_002A05C0(temp_7 + (M2C_FIELD(temp_7, u8 *, 5) + 8), temp_19 + (M2C_FIELD(temp_19, u8 *, 5) + 8), temp_3 & 0xFF, temp_7);
                                    if (D_0055D0E8 != 0) {
                                        M2C_FIELD(arg1, M2C_UNK **, 0x48) = &D_0055E980;
                                    }
                                }
                            }
                        }
                    } else {
                        goto block_23;
                    }
                } else {
block_23:
                    func_002A0890(7, &D_005FD9A8);
                }
            }
            break;
        case 2:
            if (temp_17 != NULL) {
                D_0055D184 -= 1;
                temp_3_2 = M2C_FIELD(temp_17, void **, 0);
                if (temp_3_2 != NULL) {
                    M2C_FIELD(temp_3_2, void ***, 4) = (void **) M2C_FIELD(temp_17, void ***, 4);
                }
                *M2C_FIELD(temp_17, void ***, 4) = M2C_FIELD(temp_17, void **, 0);
                M2C_FIELD(arg1, void **, 0x54) = NULL;
                M2C_FIELD(arg1, s32 *, 0x34) = (s32) (M2C_FIELD(arg1, s32 *, 0x34) & ~0x400);
                temp_16 = M2C_FIELD(temp_17, s32 *, 0xC);
                temp_4_2 = func_002A48C8();
                M2C_FIELD(temp_17, s32 *, 0xC) = 0;
                func_002A4920(temp_4_2);
                if (temp_16 != 0) {
                    func_0029F868(temp_16);
                }
                func_00299800(temp_17);
            }
            break;
        }
        func_002B5170();
    }
}
