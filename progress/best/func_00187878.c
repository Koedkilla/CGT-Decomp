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

M2C_UNK func_00146590(s32, M2C_UNK);                /* extern */
M2C_UNK func_00187C48(void *);                      /* extern */
M2C_UNK func_00187EA0(void *);                      /* extern */
M2C_UNK func_00188320(void *, f32);                 /* extern */
M2C_UNK func_0018A3D0(void *);                      /* extern */
s32 func_001F8648(void *);                          /* extern */
M2C_UNK func_003247C0(s32, s32, s32);               /* extern */
s32 func_0053A298(s32, s32, M2C_UNK);               /* extern */
M2C_UNK func_0053D160(void *);                      /* extern */
M2C_UNK func_0053D250(void *);                      /* extern */
extern s32 D_0055FA04;

void func_00187878(void *arg0) {
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_4_3;
    s32 var_18;
    s64 temp_3;
    void *temp_17;
    void *temp_3_3;
    void *temp_4_2;
    void *temp_5;

    if (M2C_FIELD(arg0, s64 *, 0x238) & 0x10) {
        func_0053D250(M2C_FIELD(arg0, void **, 0x10));
        M2C_FIELD(arg0, s64 *, 0x238) = (s64) (M2C_FIELD(arg0, s64 *, 0x238) & ~0x10);
    }
    temp_3 = M2C_FIELD(arg0, s64 *, 0x238);
    if (temp_3 & 0x40) {
        M2C_FIELD(arg0, s64 *, 0x238) = (s64) (temp_3 & ~0x40);
        if (func_0053A298(D_0055FA04, M2C_FIELD(arg0, s32 *, 4), 2) == 0) {
            func_0053D160(arg0);
            func_003247C0(D_0055FA04, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
        }
        func_00188320(arg0, M2C_FIELD(arg0, f32 *, 0xE4));
    }
    var_18 = 0;
    if (func_0053A298(D_0055FA04, M2C_FIELD(arg0, s32 *, 4), 2) != 0) {
        temp_3_2 = M2C_FIELD(arg0, s32 *, 8);
        switch (temp_3_2) {                         /* irregular */
        case 1:
            temp_5 = M2C_FIELD(arg0, void **, 0x10);
            if (temp_5 != NULL) {
                temp_3_3 = M2C_FIELD(temp_5, void **, 0x4C);
                if (M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x2C)(temp_5 + M2C_FIELD(temp_3_3, s16 *, 0x28), temp_5) != 0) {
                    temp_17 = M2C_FIELD(arg0, void **, 0x10);
                    if (func_001F8648(temp_17) != 0) {
                        temp_4 = M2C_FIELD(temp_17, s32 *, 0x480);
                        if (temp_4 != 0) {
                            var_18 = 1;
                            func_00146590(temp_4, 1);
                        }
                    }
                }
            }
            func_00187C48(arg0);
            break;
        case 2:
            func_00187EA0(arg0);
            break;
        case 3:
            func_0018A3D0(arg0);
            break;
        }
    } else {
        func_0053D160(arg0);
    }
    if (var_18 == 0) {
        temp_4_2 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_4_2 != NULL) {
            temp_4_3 = M2C_FIELD(temp_4_2, s32 *, 0x480);
            if (temp_4_3 != 0) {
                func_00146590(temp_4_3, 0);
            }
        }
    }
}
