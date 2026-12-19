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

M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_0029F768(s32);                         /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002AFFE0(void *);                      /* extern */
extern M2C_UNK D_0055D498;
extern s64 D_0055E220;
extern M2C_UNK D_0055E230;

void func_002C0AB0(void *arg0) {
    s32 temp_21;
    s32 temp_3_5;
    s32 temp_4;
    void *temp_18;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4_2;
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 0xCC);
    temp_21 = func_002A48C8();
    if (var_16 != NULL) {
        do {
            temp_3 = M2C_FIELD(var_16, void **, 0);
            temp_18 = M2C_FIELD(var_16, void **, 0x9C);
            if (temp_3 != NULL) {
                M2C_FIELD(temp_3, void ***, 4) = (void **) M2C_FIELD(var_16, void ***, 4);
            }
            *M2C_FIELD(var_16, void ***, 4) = M2C_FIELD(var_16, void **, 0);
            M2C_FIELD(var_16, s32 *, 0x98) = 0;
            temp_3_2 = M2C_FIELD(var_16, void **, 0x9C);
            if (temp_3_2 != NULL) {
                M2C_FIELD(temp_3_2, void ***, 0xA0) = (void **) M2C_FIELD(var_16, void ***, 0xA0);
            }
            *M2C_FIELD(var_16, void ***, 0xA0) = M2C_FIELD(var_16, void **, 0x9C);
            temp_3_3 = (M2C_FIELD(var_16, s32 *, 0x30) * 8) + &D_0055D498;
            M2C_FIELD(temp_3_3, u16 *, 4) = (u16) (M2C_FIELD(temp_3_3, u16 *, 4) - 1);
            temp_3_4 = M2C_FIELD(var_16, void **, 8);
            if (temp_3_4 == NULL) {
                M2C_FIELD(((M2C_FIELD(var_16, u16 *, 0x88) * 8) + &D_0055E230), void ***, 4) = (void **) M2C_FIELD(var_16, void ***, 0xC);
            } else {
                M2C_FIELD(temp_3_4, void ***, 0xC) = (void **) M2C_FIELD(var_16, void ***, 0xC);
            }
            *M2C_FIELD(var_16, void ***, 0xC) = M2C_FIELD(var_16, void **, 8);
            D_0055E220 -= 1;
            temp_4 = M2C_FIELD(var_16, s32 *, 0x8C);
            if (temp_4 != 0) {
                func_0029F768(temp_4);
            }
            temp_4_2 = M2C_FIELD(var_16, void **, 0x10);
            if (temp_4_2 != NULL) {
                temp_3_5 = M2C_FIELD(temp_4_2, s32 *, 0x38);
                if (temp_3_5 < 2) {
                    func_002AFFE0(temp_4_2);
                } else {
                    M2C_FIELD(temp_4_2, s32 *, 0x38) = (s32) (temp_3_5 - 1);
                }
            }
            func_00299800(var_16);
            var_16 = temp_18;
        } while (var_16 != NULL);
    }
    M2C_FIELD(arg0, void **, 0xCC) = NULL;
    func_002A4920(temp_21);
}
