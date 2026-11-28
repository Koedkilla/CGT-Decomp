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

M2C_UNK func_004223F8(s32);                         /* extern */
M2C_UNK func_004BD898(void *);                      /* extern */
M2C_UNK func_004BD8B8(s32);                         /* extern */
extern s32 D_00567BD4;

void func_0041E388(void *arg0) {
    s32 temp_4;
    s32 temp_4_3;
    s32 temp_4_5;
    s32 temp_4_6;
    void *temp_4_2;
    void *temp_4_4;
    void *temp_4_7;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_4 != 0) {
        func_004BD8B8(temp_4);
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_4_2 != NULL) {
        temp_4_3 = M2C_FIELD(temp_4_2, s32 *, 0);
        if (temp_4_3 != 0) {
            func_004BD8B8(temp_4_3);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0) = 0;
        }
        temp_4_4 = M2C_FIELD(arg0, void **, 0x48);
        if (temp_4_4 != NULL) {
            temp_4_5 = M2C_FIELD(temp_4_4, s32 *, 4);
            if (temp_4_5 != 0) {
                func_004BD8B8(temp_4_5);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 4) = 0;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 4) = 0;
        }
    }
    temp_4_6 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_4_6 != 0) {
        func_004223F8(temp_4_6);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    D_00567BD4 += 1;
    temp_4_7 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_4_7 != NULL) {
        func_004BD898(temp_4_7);
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
}
