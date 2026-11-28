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

M2C_UNK func_0030FC40(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_003E6A70(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003E7AF0(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_004132D0(s32);                         /* extern */
M2C_UNK func_004133A8(s32, u8);                     /* extern */
M2C_UNK func_0041D9B0(s32, s32, s32, void *, s32, f32); /* extern */
extern M2C_UNK D_0063CC58;

void func_0041A950(void *arg0, void *arg1) {
    s32 temp_21;
    u16 *temp_2;
    u16 temp_19;
    u32 var_16;
    u8 *temp_20;
    u8 *var_2;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_003E7AF0(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4), M2C_FIELD(arg1, s32 *, 8), 1);
    func_003E6A70(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4), 1, 0);
    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
    if (M2C_FIELD(temp_3, s32 *, 0x1A0) != 0) {
        M2C_FIELD(temp_3, s32 *, 0x1A0) = 0;
        func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 4, 0);
    }
    temp_3_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
    if (M2C_FIELD(temp_3_2, s32 *, 0x190) != 1) {
        M2C_FIELD(temp_3_2, s32 *, 0x190) = 1;
        func_003ED8D8(M2C_FIELD(temp_3_2, s32 *, 0x14), 0, 1);
    }
    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 0x1BC) != 1) {
        M2C_FIELD(temp_16, s32 *, 0x1BC) = 1;
        func_003ED8D8(M2C_FIELD(temp_16, s32 *, 0x14), 0xB, 1);
    }
    if (M2C_FIELD(temp_16, s32 *, 0x1A4) != 1) {
        M2C_FIELD(temp_16, s32 *, 0x1A4) = 1;
        func_003ED8D8(M2C_FIELD(temp_16, s32 *, 0x14), 5, 1);
    }
    temp_21 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x28);
    func_004132D0(temp_21);
    temp_2 = M2C_FIELD(arg1, u16 **, 0x3C);
    temp_20 = temp_2 + 2;
    if (temp_2 != NULL) {
        temp_19 = *temp_2;
        var_16 = 0;
        if (temp_19 != 0) {
            var_2 = temp_20;
            do {
                var_16 += 1;
                func_004133A8(temp_21, *var_2);
                var_2 = temp_20 + var_16;
            } while (var_16 < temp_19);
        }
    }
    temp_3_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
    if (M2C_FIELD(temp_3_3, s32 *, 0x240) != 1) {
        M2C_FIELD(temp_3_3, s32 *, 0x240) = 1;
        func_003ED8D8(M2C_FIELD(temp_3_3, s32 *, 0x14), 0x2C, 1);
    }
    func_0030FC40(&D_0063CC58, M2C_FIELD(arg1, s32 *, 0x40), 1);
    func_0041D9B0(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x38), M2C_FIELD(arg1, s32 *, 0x10), arg1 + 0x14, M2C_FIELD(arg1, s32 *, 0x40), M2C_FIELD(arg1, f32 *, 0x34));
}
