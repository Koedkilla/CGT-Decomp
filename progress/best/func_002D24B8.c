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

M2C_UNK func_002D9768(s32, void *);                 /* extern */
void *func_002D97B8(void *);                        /* extern */
M2C_UNK func_002EAA20(void *);                      /* extern */
M2C_UNK func_002EAB98(void *, void *);              /* extern */
M2C_UNK func_002EAFB0(void *, M2C_UNK, u32);        /* extern */
extern M2C_UNK D_008325A0;

void func_002D24B8(void *arg0, u32 arg1, void *arg2) {
    M2C_UNK *var_5;
    s32 temp_19;
    u32 temp_7;
    void *temp_2;
    void *temp_4;
    void *temp_5;
    void *temp_6;

    if (arg1 < (u32) M2C_FIELD(arg0, s16 *, 0x1D4)) {
        temp_19 = arg1 * 0x10;
        if (arg2 != NULL) {
            func_002D9768(M2C_FIELD(arg0, s32 *, 0x1E8) + temp_19, arg2);
            func_002EAB98(arg0, arg2);
            func_002EAFB0(arg2, 3, arg1);
            if (M2C_FIELD(arg0, s32 *, 0x1F4) != 0) {
                temp_5 = M2C_FIELD(arg2, void **, 0x1C4);
                temp_6 = temp_5 + 0x48;
                temp_7 = M2C_FIELD(M2C_FIELD((temp_19 + M2C_FIELD(arg0, s32 *, 0x1E8)), void **, 4), u32 *, 0x1F4);
                if (temp_7 >= (u32) M2C_FIELD(arg0, s16 *, 0x1D8)) {
                    var_5 = &D_008325A0;
                } else {
                    var_5 = M2C_FIELD(arg0, s32 *, 0x1F8) + (temp_7 << 6);
                }
                M2C_FIELD(temp_6, M2C_UNK (**)(void *, M2C_UNK *, void *, u32), 4)(arg2 + M2C_FIELD(temp_5, s16 *, 0x48), var_5, temp_6, temp_7);
            }
        } else {
            temp_4 = temp_19 + M2C_FIELD(arg0, s32 *, 0x1E8);
            if (M2C_FIELD(M2C_FIELD(temp_4, void **, 8), s32 *, 4) & 1) {
                temp_2 = func_002D97B8(temp_4);
                if (temp_2 != NULL) {
                    func_002EAFB0(temp_2, 0, arg1);
                    func_002EAA20(temp_2);
                }
            }
            func_002D9768(M2C_FIELD(arg0, s32 *, 0x1E8) + temp_19, NULL);
        }
    }
}
